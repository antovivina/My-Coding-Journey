class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        vector<vector<int>>ans;
        int min=INT_MAX;
        for(int i=1;i<arr.size();i++){
            int abss=abs(arr[i]-arr[i-1]);
            if(abss<min){
                min=abss;
                ans={};
                ans.push_back({arr[i-1],arr[i]});
            }else if(abss==min){
                ans.push_back({arr[i-1],arr[i]});
            }
        }
        return ans;
    }
};