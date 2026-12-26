class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        set<int> on;
        for(int i=0 ; i<n ; i++){
            if(on.find(bulbs[i])!=on.end()) on.erase(bulbs[i]);
            else on.insert(bulbs[i]);
        }
        return vector<int>(on.begin(),on.end());
    }
};