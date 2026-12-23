class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char>s1;
        stack<char>s2;
        for(char ch: s){
            if(!s1.empty() && ch == '#'){
                s1.pop();
            }
            else if(ch != '#'){
                s1.push(ch);
            }
        }

        for(char ch: t){
            if(!s2.empty() && ch == '#'){
                s2.pop();
            }
            else if(ch != '#'){
                s2.push(ch);
            }
        }

        int n1 = s1.size();
        int n2 = s2.size();

        if(n1 != n2) return false;
        else{
            for(int i=0; i<n1; i++){
                if(s1.top() != s2.top()){
                    return false;
                }
                s1.pop();
                s2.pop();
            }
        }
        return true;
    }
};