class Solution {
public:
    bool checkLine(vector<vector<char>>& board, int r, int c, int rChange, int cChange, char colorFind){
        r += rChange ; c += cChange ;

        while(r>=0 && r<board.size() && c>=0 && c<board[r].size() && board[r][c] != colorFind && board[r][c]!='.'){
            r = r + rChange ;
            c = c + cChange ;
        }

        if(r>=0 && r<board.size() && c>=0 && c<board[r].size() && board[r][c] == colorFind) return true ;
        return false ;
    }

    // rChange = 0 : same row
    // rChange = 1 : right diagonal or right
    // rChange = -1 : left diagonal or left

    // cChange = 0 : same column
    // cChange = 1 : right diagonal or right
    // cChange = -1 : left diagonal or left

    bool checkMove(vector<vector<char>>& board, int rMove, int cMove, char color) {
        char colorNot = (color!='W') ? 'W' : 'B' ;
        if(cMove+1<board[0].size() && board[rMove][cMove+1] == colorNot){
            if(checkLine(board,rMove,cMove,0,1,color)) return true ;
        }
        if(cMove+1<board[0].size() && rMove+1<board.size() && board[rMove+1][cMove+1] == colorNot){
            if(checkLine(board,rMove,cMove,1,1,color)) return true ;
        }
        if(rMove+1<board.size() && board[rMove+1][cMove] == colorNot){
            if(checkLine(board,rMove,cMove,1,0,color)) return true ;
        }
        if(cMove-1>=0 && rMove+1<board.size() && board[rMove+1][cMove-1] == colorNot){
            if(checkLine(board,rMove,cMove,1,-1,color)) return true ;
        }
        if(cMove-1>=0 && board[rMove][cMove-1] == colorNot){
            if(checkLine(board,rMove,cMove,0,-1,color)) return true ;
        }
        if(cMove-1>=0 && rMove-1>=0 && board[rMove-1][cMove-1] == colorNot){
            if(checkLine(board,rMove,cMove,-1,-1,color)) return true ;
        }
        if(rMove-1>=0 && board[rMove-1][cMove] == colorNot){
            if(checkLine(board,rMove,cMove,-1,0,color)) return true ;
        }
        if(cMove+1<board[0].size() && rMove-1>=0 && board[rMove-1][cMove+1] == colorNot){
            if(checkLine(board,rMove,cMove,-1,1,color)) return true ;
        }

        return false ;
    }
};