class Solution {
public:
    bool isvalid(int i, int j, vector<vector<char>>& board){
        int n=board.size();
        int m=board[0].size();
        

        for(int l=0;l<n;l++){
            if(l==i) continue;
            if(board[l][j]==board[i][j]) return 0;
        }

        for(int k=0;k<m;k++){
            if(k==j) continue;
            if(board[i][k]==board[i][j]) return 0;
        }
        int ni=i-(i%3);
        

        int nj=j-(j%3);
        

        for(int l=ni;l<ni+3;l++){
            for(int k=nj;k<nj+3;k++){
                if(l==i && k==j) continue;
                if(board[i][j]==board[l][k]) return 0;
            }
        }



        return 1;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='.') continue;
                if(isvalid(i,j,board)==0) return 0;
            }
        }
        return 1;
    }
};
