class Solution {
public:
    int sumofdigit(int n){
        int ans = 0;
        while(n != 0){
            int m = n % 10;
            ans = ans + m;
            n = n / 10;
        }
        return ans;
    }
    int addDigits(int num) {
        // int ans = 0;
        // while(num >= 10){
        //     ans = ans + sumofdigit(num);
        //     num = num / 10;
        // }
        // return ans;
        while(num >= 10){
            num = sumofdigit(num);
        }
        return num;
        
    }
};