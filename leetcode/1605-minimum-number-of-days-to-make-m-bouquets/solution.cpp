class Solution {
public:

    int max(vector<int>& bloomDay){
      int maxi = INT_MIN;
      int n = bloomDay.size();
    for(int i = 0; i<n; i++){
        maxi = std::max(maxi, bloomDay[i]);
    }
    return maxi;
}

    int min(vector<int>& bloomDay){
      int mini = INT_MAX;
      int n = bloomDay.size();
    for(int i = 0; i<n; i++){
        mini = std::min(mini, bloomDay[i]);
    }
    return mini;
}

bool possible(vector<int>& bloomDay, int day, int m, int k){
        int cnt = 0;      // consecutive bloomed flowers
        int bouquets = 0;
        int n = bloomDay.size();
        for(int i = 0; i < n; i++){
            if(bloomDay[i] <= day){
                cnt++;
                if(cnt == k){
                    bouquets++;
                    cnt = 0;
                }
            } else {
                cnt = 0;   // streak broken
            }
        }
        return bouquets >= m;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {
        int n =  bloomDay.size();

        int low = min(bloomDay);
        int high = max(bloomDay);
        
        if((long long)n < (long long)m*k) return -1;
        int minDay = -1;
        while(low<=high){
            int mid = (low + high)/2;
            
            if(possible(bloomDay, mid, m, k)){
                   minDay = mid;
                   high = mid - 1;
            }
            else {
                low = mid + 1;
            }
            
        }
        return minDay;
    }
        
    
};
