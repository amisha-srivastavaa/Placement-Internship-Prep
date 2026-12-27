class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        long long ans=0;
        map<pair<int,int>,long long> dp;
        for(int x:nums){
            map<pair<int,int>,long long>ndp;
            ndp[{x,x}]++;
            for(auto& [k,v]:dp)
                ndp[{k.first &x,gcd(k.second,x)}]+=v;
        for(auto& [k,v]:ndp)
            if(k.first==k.second) ans +=v;
        dp=move(ndp);
        }
    return ans;
    }
};