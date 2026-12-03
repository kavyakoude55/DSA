class Solution {
public:
    int reverse(int x) {
        int reversed_digit = 0;
        int last_digit;

        while(x!=0){
            last_digit = x%10;

            if (reversed_digit > INT_MAX / 10 || 
                (reversed_digit == INT_MAX / 10 && last_digit > 7)){
                    return 0;
                }
                

            if (reversed_digit < INT_MIN / 10 || 
                (reversed_digit == INT_MIN / 10 && last_digit < -8)){
                    return 0;
                }
            
        
                reversed_digit = reversed_digit*10 + last_digit;
                x = x/10;
        }
        

        return reversed_digit;
    }
};