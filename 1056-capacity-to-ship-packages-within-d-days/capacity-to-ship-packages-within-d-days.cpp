class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        long long low , high , mid , ans;
        low = *max_element(weights.begin() , weights.end()) , high = accumulate(weights.begin(), weights.end(), 0LL) , ans=0;
        while(low<=high)
        {
            mid = low + (high-low)/2;
            int s_weights = 0 , D=1;
            for(int i=0 ; i<weights.size() ; i++)
            {
                if(s_weights + weights[i] <= mid) s_weights += weights[i];
                else
                {
                    D++;
                    s_weights = weights[i];
                }
            }
            if(D<=days)
            {
                ans = mid;
                high = mid - 1;
            }
            else low = mid + 1;
        }
        return ans;
    }
};