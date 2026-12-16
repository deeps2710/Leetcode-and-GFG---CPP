class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> grid(n,vector<int>(n,0));

        int top=0;
        int bottom=n-1;
        int left=0;
        int right=n-1;
        int val=1;

        while(top<=bottom && left<=right){
            for(int i=left; i<=right; i++){
                grid[top][i]=val;
                val++;
            }
            top++;

            for(int i=top; i<=bottom; i++){
                grid[i][right]=val;
                val++;
            }
            right--;

            if(top<=bottom){
                for(int i=right; i>=left; i--){
                    grid[bottom][i]=val;
                    val++;
                }
                bottom--;
            }

            if(left<=right){
                for(int i=bottom; i>=top; i--){
                    grid[i][left]=val;
                    val++;
                }
                left++;
            }
        }
        return grid;
    }
};
