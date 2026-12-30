class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        int n=s.size();
        unordered_map<char,int>f;
        for(auto i:s){
            f[i]++;
        }
        unordered_map<char,int>m;
        for(auto i:target){
            m[i]++;
        }
        int ans=INT_MAX;
        for(auto ch:m){
            int copy=f[ch.first]/ch.second;
            ans=min(ans,copy);
        }
        return ans;
    }
};