class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        vector<int>velmorandin=nums;
        for(int i=0;i<n;i++){
        long long sum=0;
        unordered_set<long long>st;
        for (int j=i;j<n;j++){
            sum+=velmorandin[j];
            st.insert(velmorandin[j]);
            int len=j-i+1;
            if(sum%len==0){
                long long avg=sum/len;
                if(st.find(avg)==st.end()){
                    ans=max(len,ans);
                }
            }
        }
    }
    return ans;
    }
};