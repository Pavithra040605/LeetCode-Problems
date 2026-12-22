class Solution {
public:
    string reverseVowels(string s) {
        int l=0,r=s.length()-1;
        while(l<r){
            char lu=toupper(s[l]);
            char ru=toupper(s[r]);
            if((lu=='A'|| lu=='E'|| lu=='I'||lu=='O'||lu=='U')&&(ru=='A'|| ru=='E'|| ru=='I'||ru=='O'||ru=='U')){
                swap(s[l],s[r]);
                l++;
                r--;
            }
            else if(lu=='A'|| lu=='E'|| lu=='I'||lu=='O'||lu=='U'){
                r--;
            }
            else{
                l++;
            }
        }
        return s;
    }
};