class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int sum=0;
        for(int i=0;i<nums.size();i++){
            int count[10]={0};
            int num=nums[i];
            
           while(num > 0){
               int digit=num%10;
               count[digit]++;
               num/=10;
           }
            for(int j=0;j<10;j++){
                if(count[j]>=2){
                    sum+=j*count[j];
                }
            }
            }
        return sum;
        
    }
};