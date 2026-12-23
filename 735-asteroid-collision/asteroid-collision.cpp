class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>s;
        vector<int>v;
        for(auto i:asteroids){
            if(i >0){
                s.push(i);
            }
            else{
                while(!s.empty()&&s.top() >0&&s.top() < abs(i)){
                    s.pop();
                }
                if(s.empty() || s.top()<0){
                    s.push(i);
                }
                if(!s.empty() && s.top() == abs(i)){
                    s.pop();
                }

            }
            
        }
            
        
       
        while(!s.empty()){
            v.push_back(s.top());
            s.pop();
        
        }
        reverse(v.begin(),v.end());
      
     return v;    
    }
     
};