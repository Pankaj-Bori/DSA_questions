class Solution {
public:
    int secondHighest(string s) {
    //    int n=s.size();
    //    vector<int>v;
    //    for(char ch:s){
    //     if(isdigit(ch)){
    //         v.push_back(ch-'0');
    //     }
    //    }
    //    sort(v.begin(),v.end());
    //    for(int i=v.size()-1;i>0;i--){
    //     if(v[i]!=v[i-1]){
    //         return v[i-1];
    //     }
    //    }
    //    return -1;
    int largest=-1;
    int second=-1;
    for(char ch:s){
        if(isdigit(ch)){
            int digit=ch-'0';
            if(digit>largest){
                second=largest;
                largest=digit;
            }
            else if(largest>digit && second<digit){
                second=digit;
            }
        }
    }
    return second;
    }
};