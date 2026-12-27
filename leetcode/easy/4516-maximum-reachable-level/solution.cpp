class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if(x>=100||t<=0){
            return min(x,100);
        }
        if(x<70){
            int fastSteps=min(t/fastRate,70-x);
            x +=fastSteps;
            t -=fastSteps*fastRate;
        }
        if(x>=70 && x<100){
            int slowSteps=min(t/slowRate,100-x);
            x+=slowSteps;
        }
        return x;
        }
        
        
    
};