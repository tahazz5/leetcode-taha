class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int level = x ;
        while( t) {
            if(level < 70) {
                if(t<fastRate) break ;
                t-=fastRate ;
                level++;
            }
            else{
                if(t<slowRate) break ;
                t-=slowRate ;
                level++;
            }
        }
        return min(level, 100) ;
    }
};