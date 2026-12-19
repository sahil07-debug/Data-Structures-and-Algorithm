class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.length();
        int i=0;
        int j=0;
        while(i<n){
            if(j==words.size())return false;
            int x=words[j].size();
            for(int k=0;k<x;k++){
                if(i==n)return false;
                else if(s[i]!=words[j][k])return false;
                i++;
            }
            j++;
        }
        return true;
    }
};