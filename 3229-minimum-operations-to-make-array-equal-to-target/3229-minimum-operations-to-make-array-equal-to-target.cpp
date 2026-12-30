class Solution {
public:
    long long minimumOperations(vector<int>& nums, vector<int>& target) {

        long long ans=0;
        long long pos=0;
        long long neg=0;
        for(int i=0; i < nums.size();i++) {
            long long diff=target[i] - nums[i];
            if(diff > pos){
                ans+=diff-pos;
            }
            else if(diff < -neg) {
                ans+=-(neg)-diff;
            }
            pos=max(0LL,diff);
            neg=max(0LL,-(diff));
        }
        return ans;
    }
};