class Solution {
public:

    int GCD(int a, int b){
        while(a!=0 && b!=0){
            if(a >= b){
                a = a%b;
            }
            else{
                b = b%a;
            }
        }
        if(a==0){
            return b;
        }
        else{
            return a;
        }
    }
    int gcdOfOddEvenSums(int n) {
        int sumOdd = 0;
        int sumEven = 0;
       for(int i = 0;i<=(n*2);i++){
        if(i%2==0){
               sumEven =  sumEven + i;
            }
            
        else{
              sumOdd =  sumOdd+i;
            }
       }
        int k = __gcd(sumEven,sumOdd);
        return k;
    }
 
};