class Solution {
public:
    string decryptMessage(string s) {
        using ll = long long;
        string r,w; int i=0,n=s.size();
        while(i<n){
            if(s[i]=='#'){
                int k=0;i++;
                while(i<n&&isdigit(s[i])){ k=(k*10+s[i]-'0')%26;i++; }
                for(char c:w){
                    r+=char((c-'a'-k+26)%26+'a');
                }
                w="";
            } else if(s[i]==' '){
                r+=' '; i++;
            } else {
                w+=s[i]; i++;
            }
        }
        return r;
    }
};
