class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> uq;
        for(int x:bulbs){
            if(uq.count(x)==1) uq.erase(x);
            else uq.insert(x);
        }
        return vector<int>(uq.begin(),uq.end());
    }
};