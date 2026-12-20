class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> p;
        
        for(int i=0;i<numRows;i++){
            int v=1;
            vector<int>rw;
            for(int j=0;j<=i;j++){
                rw.push_back(v);
                v=v*(i-j)/(j+1);
            }
            p.push_back(rw);
        }
        return p;
    }
};