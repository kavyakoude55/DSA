class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st; 
        vector<int>v;

        for(auto i: asteroids){
            if(i>0) st.push(i);
            else{
                while(!st.empty() && st.top() > 0 && st.top() < abs(i)){
                    st.pop();
                }
                if(st.empty() || st.top()<0){
                    st.push(i);
                }
                if(!st.empty() && st.top() == abs(i)){
                    st.pop();
                }
            }
        }

        while(!st.empty()){
            v.push_back(st.top());
            st.pop();
        }
        reverse(v.begin(), v.end());

        return v;
        
    }
};