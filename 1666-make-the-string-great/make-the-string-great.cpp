class Solution {
public:
    string makeGood(string s) {
        stack<int>st;
        string result;
        for(char i: s){
            if(!st.empty() && (int(i) - 32 == int(st.top()) || int(st.top()) - 32 == int(i))){
                st.pop();
            }
            else{
                st.push(i);
            }

        }

        while(!st.empty()){
            result += st.top();
            st.pop();
        }
        reverse(result.begin(), result.end());
        return result;

    }
};