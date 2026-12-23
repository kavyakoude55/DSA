class Solution {
public:
    int calPoints(vector<string>& operations) {
        int sum = 0;
        stack<int>st;
        for(string i: operations){
            if(i == "+"){
                int top1 = st.top();
                st.pop();
                int top2 = st.top();
                st.push(top1);

                st.push(top1 + top2);
                sum += top1+top2;
            }
            else if(i == "D"){
                int value = st.top()*2;
                st.push(value);
                sum += value;
            }
            else if(i == "C"){
                int value = st.top();
                sum -= value;
                st.pop();
            }
            else{
                int value = stoi(i);
                st.push(value);
                sum += value;
            }
        }
        return sum;
    }
};