class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> on;
        for (int i=0;i<bulbs.size();i++){
            if (on.find(bulbs[i])!=on.end()){
                on.erase(bulbs[i]);
            }else{
                on.insert(bulbs[i]);
            }
        }
        return vector<int>(on.begin(),on.end());
    }
};