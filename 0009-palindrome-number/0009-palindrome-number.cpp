class Solution {
public:
    bool isPalindrome(int n) {
        // if (n < 0) return false;

        int org = n;
        long long rev = 0;
     
        while(org > 0){
            rev = rev*10 + org%10;
            org = org/10;
        }
        // if(n == rev){
        //     return true;
        // }
        // else {
        //     return false;
        // }
        return n == rev;  // compare with n not with org because org is zero now 
        
    }
};