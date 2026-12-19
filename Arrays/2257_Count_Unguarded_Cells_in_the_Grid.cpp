class Solution {
public:
    int countUnguarded(int m, int n, vector<vector<int>>& guards, vector<vector<int>>& walls) {
        //S-seen , U-unseen , W-Wall , G-guard
        vector<vector<char>>grid(m,vector<char>(n,'U'));
        int ans=m*n;
        for(auto const& w: walls){
            grid[w[0]][w[1]]='W';
            ans--;
        }
        for(auto const& w: guards){
            int x=w[0];
            int y=w[1];
            grid[x][y]='G';
            ans--;
        }
        
        bool isg=false;
        for(int i=0;i<m;i++){
            isg=false;
            for(int j=0;j<n;j++){
                if(isg && grid[i][j]=='U'){
                    ans--;
                    grid[i][j]='S';
                } 
                else if(grid[i][j]=='G')isg=true;
                else if(grid[i][j]=='W')isg=false;
            }
        }
        for(int i=0;i<m;i++){
            isg=false;
            for(int j=n-1;j>=0;j--){
                if(isg && grid[i][j]=='U'){
                    ans--;
                    grid[i][j]='S';
                }
                else if(grid[i][j]=='G')isg=true;
                else if(grid[i][j]=='W')isg=false;
            }
        }
        for(int i=0;i<n;i++){
            isg = false;
            for(int j=0;j<m;j++){
                if(isg && grid[j][i]=='U'){
                    ans--;
                    grid[j][i]='S';
                }
                else if(grid[j][i]=='G')isg=true;
                else if(grid[j][i]=='W')isg=false;
            }
        }
        for(int i=0;i<n;i++){
            isg=false;
            for(int j=m-1;j>=0;j--){
                if(isg && grid[j][i]=='U'){
                    ans--;
                    grid[j][i]='S';
                }
                else if(grid[j][i]=='G')isg=true;
                else if(grid[j][i]=='W')isg=false;
            }
        }
        return ans;
    }
};
/*- Time: (O(m times n)) — you traverse the grid four times, and each traversal visits every cell once.
- Auxiliary space: (O(m times n)) — for the grid.
- Overall space: (O(m times n)).*/