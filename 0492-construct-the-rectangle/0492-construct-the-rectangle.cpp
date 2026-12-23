class Solution {
public:
    vector<int> constructRectangle(int n) {
        vector<int>ans;
        for(int i=sqrt(n);i>=1;i--){
            if(n%i==0){
                ans.push_back(n/i);
                ans.push_back(i);
                break;
            }
        }
        return ans;
    }
};