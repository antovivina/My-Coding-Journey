class Solution {
public:
    int threeSumClosest(vector<int>& nums, int x) {
        int clo=nums[0]+nums[1]+nums[2];
        int n=nums.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                for(int k=j+1;k<n;k++){
                    int curr=nums[i]+nums[j]+nums[k];
                    if(abs(curr-x)<abs(clo-x)){
                        clo=curr;
                    }
                }
            }
        }
        return clo;
    }
};