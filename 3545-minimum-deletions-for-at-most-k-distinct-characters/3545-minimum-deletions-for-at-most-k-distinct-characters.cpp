class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> a(26,0);
        for(int i=0;i<s.size();i++){
            a[s[i]-'a']++;
        }
        sort(a.begin(),a.end());
        int dis=0;
        for(int i=0;i<a.size();i++){
            if(a[i]>0){
                dis++;
            }
        }
        int s1=dis-k;
        if(s1 <= 0){
            return 0;
        }
        int sum=0;
        for(int i=0;i<26 && s1>0;i++){
            if(a[i] >0){
                sum+=a[i];
                s1--;
            }
        }
        return sum;
    }
};