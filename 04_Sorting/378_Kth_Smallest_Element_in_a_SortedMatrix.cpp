class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int rows=matrix.size();
        int col=matrix[0].size();
        vector<int>temp;
        for(int i=0;i<rows;i++){
            for(int j=0;j<col;j++){
                temp.push_back(matrix[i][j]);
            }
        }
        sort(temp.begin(),temp.end());
        return temp[k-1];
    }
};