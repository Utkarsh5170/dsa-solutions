class Solution {
public:
int findMax(vector<int>& piles){
    int maxi = INT_MIN;
    int n = piles.size();
    for(int i = 0; i<n; i++){
        maxi = max(maxi,piles[i]);
    }
    return maxi;
}

long long findTotalSum(vector<int>& piles, int hourly){
    long long TotalH = 0;
    int n = piles.size();
    for(int i = 0; i<n; i++){
        TotalH += (piles[i] + hourly - 1) / hourly;
    }
    return TotalH;
}

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = findMax(piles);
        while(low<=high){
            int mid = (low) + (high-low)/2;
            long long totalH = findTotalSum(piles, mid);
            if(totalH <= h) {
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};
