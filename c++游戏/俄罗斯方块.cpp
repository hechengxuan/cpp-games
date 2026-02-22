// 俄罗斯方块游戏代码较为复杂，这里只提供一个简化的框架
#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>
 
using namespace std;
 
const int rows = 20;
const int cols = 10;
 
enum Tetromino { I, J, L, O, S, T, Z };
 
struct TetrominoShape {
    vector<vector<int> > shape;
    int x, y;
};
 
TetrominoShape GetTetromino(Tetromino type) {
    TetrominoShape tetromino;
    switch (type) {
        case I:
            tetromino.shape = { {1, 1, 1, 1}};
            break;
        case J:
            tetromino.shape = {{1, 0, 0}, {1, 1, 1}};
            break;
        case L:
            tetromino.shape = {{0, 0, 1}, {1, 1, 1}};
            break;
        case O:
            tetromino.shape = {{1, 1}, {1, 1}};
            break;
        case S:
            tetromino.shape = {{0, 1, 1}, {1, 1, 0}};
            break;
        case T:
            tetromino.shape = {{0, 1, 0}, {1, 1, 1}};
            break;
        case Z:
            tetromino.shape = {{1, 1, 0}, {0, 1, 1}};
            break;
    }
    tetromino.x = cols / 2 - 2;
    tetromino.y = 0;
    return tetromino;
}
 
void PrintBoard(vector<vector<int>>& board) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
}
 
int main() {
    vector<vector<int>> board(rows, vector<int>(cols, 0));
    Tetromino currentTetromino = static_cast<Tetromino>(rand() % 7);
    TetrominoShape tetromino = GetTetromino(currentTetromino);
 
    PrintBoard(board);
 
    return 0;
}
