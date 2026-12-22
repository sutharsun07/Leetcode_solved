class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int count=0;
        for(int i=0;i<chars.size();i++){
            int sum=0;
            for(int j=0;j<word.size() && limits[i]>0;j++){
                if(chars[i] == word[j]){
                    sum++;
                    limits[i]--;
                }
            }
            count+=sum;
        }
        return count;
    }
};