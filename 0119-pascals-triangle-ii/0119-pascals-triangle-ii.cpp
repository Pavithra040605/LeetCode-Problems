class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int>rw;
        long long v=1;
        for(int j=0;j<=rowIndex;j++){
            rw.push_back(v);
            v=v*(rowIndex-j)/(j+1);
        }
        return rw;
    }
};