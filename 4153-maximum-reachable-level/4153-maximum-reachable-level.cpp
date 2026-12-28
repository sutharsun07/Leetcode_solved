class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if(x == 100){
            return x;
        }
        while(t > 0){
            if(x < 70){
                if(fastRate <= t){
                    x++;
                    t-=fastRate;
                }
                else{
                    break;
                }
            }
            else{
                if(slowRate <= t){
                    x++;
                    t-=slowRate;
                }
                else{
                    break;
                }
            }
            if(x == 100){
                break;
            }
        }
        return x;
    }
};