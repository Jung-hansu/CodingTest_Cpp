
#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;

bool isWin(const char *board, char c) {
    constexpr int lines[8][3] = {
        {0, 1, 2}, {3, 4, 5}, {6, 7, 8}, // 가로
        {0, 3, 6}, {1, 4, 7}, {2, 5, 8}, // 세로
        {0, 4, 8}, {2, 4, 6}             // 대각선
    };

    for (const auto& line : lines) {
        if (board[line[0]] == c && board[line[1]] == c && board[line[2]] == c) {
            return true;
        }
    }
    return false;
}

bool isValid(const char *board) {
    int x = count(board, board + 9, 'X');
    int o = count(board, board + 9, 'O');

    if (x != o && x != o + 1)
        return false;

    bool xWin = isWin(board, 'X');
    bool oWin = isWin(board, 'O');

    if (xWin && oWin) return false; // 양쪽이 동시에 승리할 수 없음
    if (xWin) return x == o + 1;    // X가 승리했다면 X가 마지막 차례
    if (oWin) return x == o;        // O가 승리했다면 O가 마지막 차례
    return x + o == 9;
}

int main() {
    char board[9]{};
 
    while(1) {
        scanf("%s", board);
        if (!strcmp(board, "end")) {
            break;
        }
        printf("%s\n", isValid(board) ? "valid" : "invalid");
    }
    return 0;
}
