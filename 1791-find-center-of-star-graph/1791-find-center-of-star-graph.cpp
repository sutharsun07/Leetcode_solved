class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> arr(edges.size()+2,0);
        for(int i=0;i<edges.size();i++)
        {
            auto it=edges[i];
            arr[it[0]]++;
            arr[it[1]]++;

        }
        int centernode;
        int max=0;
        for(int i=1;i<=edges.size()+1;i++)
        {
           if(arr[i]>max)
           {
            max=arr[i];
            centernode=i;
           }
        }
        return centernode;
    }
};