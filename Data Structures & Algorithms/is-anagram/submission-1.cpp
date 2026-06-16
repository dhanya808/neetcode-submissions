class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()) return false;
        for(int i=0; i<s.length() ; i++){
            for(int j=i+1; j<s.length(); j++){
                if(s[i]>s[j]){
                    char p=s[i];
                    s[i]=s[j];
                    s[j]=p;
                }
            }
        }
        for(int i=0; i<t.length() ; i++){
            for(int j=i+1; j<t.length(); j++){
                if(t[i]>t[j]){
                    char p=t[i];
                    t[i]=t[j];
                    t[j]=p;
                }
            }
        }
        return s==t;

    }
};
