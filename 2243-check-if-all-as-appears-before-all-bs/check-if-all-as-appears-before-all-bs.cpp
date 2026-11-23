class Solution {
public:
    bool checkString(string s) {
        int n=s.size();
        int a=INT_MIN, b=INT_MAX;
        for(int i=0;i<n;i++){
            if(s[i]=='a'){
                a=i;
            }else{
                b=i;
            }
            if(a>b){
                return false;
            }
        }
        return true;
    }
};