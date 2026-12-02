class Solution {
public:
    int countDigits(int num) {
        int n = num;
        int count = 0;
        while(n != 0){
            int la_digit = n % 10;
            if(num % la_digit == 0){
                count++;
            }
            n /= 10;
        }
        return count;
    }
};