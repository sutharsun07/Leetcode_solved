class Solution {
public:
    int longestWPI(vector<int>& hours) {
        int ans=0;
        for(int i=0;i<hours.size();i++){
            int a=0;
            int sum=0;
            for(int j=i;j<hours.size();j++){
                if(hours[j] > 8){
                    sum++;
                }
                else{
                    sum--;
                }
                a++;
                if(sum>0){
                    ans=max(ans,a);
                }
            }
        }
        return ans;
    }
};