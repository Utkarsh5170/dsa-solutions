class Solution {
public:
bool isSqrt(int i, int x){
    long long s = 1LL*i*i;
    if(s <= x) return true;
    else return false;
}
    int mySqrt(int x) {
        int low = 1;
        int high = x;
        while(low<=high){
            int mid = low + (high-low)/2;
            if(isSqrt(mid, x) == true) low = mid + 1;
            else if(isSqrt(mid, x) == false) high = mid - 1; 
        }

        return high;
    }
};
