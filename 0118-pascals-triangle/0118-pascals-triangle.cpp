class Solution {
public:
    int term(int n,int r){
        int res=1;
        for(int i=0;i<r;i++){
            res=res*(n-i);
            res=res/(i+1);
        }
        return res;
    }
    vector<int> rowgenerator(int n){
        vector<int> soln;
        for(int i=0;i<=n;i++){
            soln.emplace_back(term(n,i));
        
        }
        return soln;
    }
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> soln;
        for(int i=0;i<numRows;i++){
            soln.emplace_back(rowgenerator(i));
        }
        return soln;
    }
};