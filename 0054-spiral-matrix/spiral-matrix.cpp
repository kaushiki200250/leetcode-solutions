class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int top = 0;
        int bottom = static_cast<int>(matrix.size())-1;
        int left = 0;
        int right = static_cast<int>(matrix[0].size())-1;
        vector<int>result;
        result.reserve(matrix.size()*matrix[0].size());

        while(top <= bottom && left<= right){
            //1. left-> right on top row
            for(int j= left;j<=right;++j){
                result.push_back(matrix[top][j]);
            }
            ++top;
            //2.top-> bottom 
            for(int i=top; i<=bottom;++i){
                result.push_back(matrix[i][right]);
            }
            --right;
            //3.right->left on bottom 
            if(top <= bottom){
                for(int j = right;j>=left;--j){
                    result.push_back(matrix[bottom][j]);
                }
                --bottom;
            }
           // 4.bottom->top
            if(left<= right){
                for(int i = bottom;i>= top;--i){
                    result.push_back(matrix[i][left]);
                }
                ++left;
            }
        }
        return result;
        
    }
};