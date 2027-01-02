class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1;
        int second=-1;
        for(int i=0;i<s.size();i++){
           if(isdigit(s[i])){
               int d=s[i]-'0';
               if(d>maxi){
                second=maxi;
                maxi=d;
               }
               else if(d>second && d<maxi){
                second=d;
               }
           }
        }
        return second;
    }
};