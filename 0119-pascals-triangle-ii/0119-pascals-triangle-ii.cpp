class Solution {
public:
    long long term(int n,int r){
        long long res=1;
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
    vector<int> getRow(int rowIndex) {
        return rowgenerator(rowIndex);
    }
};