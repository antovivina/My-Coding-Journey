class Solution {
public:
    int longestPalindrome(string s) {
        int freqarr[128]={0};
        for(int i=0;i<s.size();i++){
            freqarr[s[i]]++;
        }
        int c=0;
        bool found=false;
        for(int i=0;i<128;i++){
            c+=(freqarr[i]/2)*2;
            if(freqarr[i]%2==1){
                found=true;
            }
        }
        if(found==true){
            c++;
        }
        return c;
    }
};