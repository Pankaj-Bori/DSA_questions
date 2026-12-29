class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>f;
        int count=0;
        // for(int i=0;i<n;i++){
        //     f[nums[i]]++;
        // }
        for(int i=0;i<n;i++){
            if(f.find(nums[i]+k)!=f.end()){
                count+=f[nums[i]+k];
            }
            if(f.find(nums[i]-k)!=f.end()){
                count+=f[nums[i]-k];
            }
            f[nums[i]]++;
        }
        return count;
    }
};