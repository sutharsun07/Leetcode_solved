class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        unordered_set<char> a;
        for(int i=0;i<allowed.size();i++){
            a.insert(allowed[i]);
        }
        int count=0;
        for(string i:words){
            int b=0;
            for(int j=0;j<i.size();j++){
                if(!a.contains(i[j])){
                    b=1;
                    break;
                }
            }
            if(b == 0){
                count++;
            }
        }
        return count;
    }
};