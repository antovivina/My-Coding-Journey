class Solution {
public:
    int findLucky(vector<int>& arr) {
        int n=arr.size();
        int freqarr[1000]={0};
        sort(arr.rbegin(),arr.rend());
        for(int i=0;i<n;i++){
            freqarr[arr[i]]++;
        }
        for(int i=0;i<n;i++){
            if(freqarr[arr[i]]==arr[i]){
                return arr[i];
                break;
            }
        }
        return -1;
    }
};