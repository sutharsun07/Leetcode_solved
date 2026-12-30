class Solution {
public:
    int maxSatisfaction(vector<int>& s) {
        sort(s.begin(),s.end());
        int mx=0;
        for(int i=0;i<s.size();i++){
            int j=1;
            int t=0;
            for(int k=i;k<s.size();k++){
                t+=s[k]*j;
                j++;
            }
            mx=max(mx,t);
        }
        return mx;
    }
};