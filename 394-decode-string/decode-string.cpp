class Solution {
public:
    string decodeString(string s) {
        int num = 0;
        stack<int>numstack;
        stack<string>strstack;

        string cur="";

        for(char ch: s){
            if(isdigit(ch)){
                num = num*10 + ch - '0';
            }
            else if(ch == '['){
                numstack.push(num);
                strstack.push(cur);
                num = 0;
                cur = "";
            }
            else if(ch == ']'){
                int k = numstack.top();
                numstack.pop();
                string prev = strstack.top();
                strstack.pop();

                string temp ="";

                for(int i=0; i<k; i++){
                    temp += cur;
                }
                cur = prev + temp;
            }
            else{
                cur += ch;
            }
        }
        return cur;
    }
};