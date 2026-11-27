class Solution {
public:
    void fun(string &digits,int n,int idx,string &temp,vector<string>&res,unordered_map<char,string>&f){
        if(idx==n){
            res.push_back(temp);
            return;
        }
        string choice=f[digits[idx]];
        for(int i=0;i<choice.size();i++){
            temp.push_back(choice[i]);
            fun(digits,n,idx+1,temp, res,f);
            temp.pop_back();
        }
        return;
    }
    vector<string> letterCombinations(string digits) {
        int n=digits.size();
        unordered_map<char,string>f;
        f['2']="abc";
        f['3']="def";
        f['4']="ghi";
        f['5']="jkl";
        f['6']="mno";
        f['7']="pqrs";
        f['8']="tuv";
        f['9']="wxyz";
        vector<string>res;
        int idx=0;
        string temp="";
        fun(digits,n,idx,temp,res,f);
        return res;
    }
};