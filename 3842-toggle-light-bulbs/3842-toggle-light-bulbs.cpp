class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(),bulbs.end());
        int count=0;
        int val=bulbs[0];
        vector<int> ans;
        for(int i=0;i<bulbs.size();i++){
            if(bulbs[i] == val){
                count++;
            }
            else{
                if(count%2 == 1){
                    ans.push_back(bulbs[i-1]);
                }
                count=1;
                val=bulbs[i];
            }
        }
        if(count%2 == 1){
            ans.push_back(val);
        }
        return ans;
    }
};