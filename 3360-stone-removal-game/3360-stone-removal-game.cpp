class Solution {
public:
    bool canAliceWin(int n) {
        int m=n;
        int c=10;
        int t=0;
        while(m>=c){
            m=m-c;
             c--;
             t++;
        }
        if(t%2==1){
            return true;
        }
        return false;
    }
};