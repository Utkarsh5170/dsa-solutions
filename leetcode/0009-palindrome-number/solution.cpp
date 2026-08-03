class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
        return false;
        }
        int ld = 0;
        int revnum = 0;
        int num = x;
        while(x != 0){
            ld = x%10;
            x = x/10;
            
            if (revnum > INT_MAX / 10 || (revnum == INT_MAX / 10 && ld > 7))
    return false;

if (revnum < INT_MIN / 10 || (revnum == INT_MIN / 10 && ld < -8))
    return false;
            
            revnum = revnum*10 + ld;
        }
        if(num != revnum){
            return false;
        }
        
        return true;
        
        
    }
};
