class Solution {
public:
int sum(vector<int>& weights){
    int sum = 0;
    int n = weights.size();
    for(int i = 0; i<n; i++){
        sum = sum + weights[i];
    }
    return sum;
}

int NoOfDays(vector<int>& weights, int cap){
    int day = 1;
    int load = 0;
    int n = weights.size();
    for(int i = 0; i<n; i++){
        if(load + weights[i] > cap){
            day = day + 1;
            load = weights[i];
        }
        else{
            load += weights[i];
        }
    }
    return day;
}
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int low = *max_element(weights.begin(), weights.end());
        int high = sum(weights);
        while(low<=high){
            int mid = (low + high)/2;
            int NoOfDay = NoOfDays(weights, mid);
            if(NoOfDay <= days){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};
