class Solution {
public:
    int similarPairs(vector<string>& words) {
        int c=0;
        for(int i=0;i<words.size();i++){
            unordered_set<char> a(words[i].begin(),words[i].end());
            for(int j=i+1;j<words.size();j++){
                unordered_set<char> b(words[j].begin(),words[j].end());
                if(a == b){
                    c++;
                }
            }
        }
        return c;
    }
};