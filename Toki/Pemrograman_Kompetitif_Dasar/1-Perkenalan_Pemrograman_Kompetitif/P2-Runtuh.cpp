#include<iostream>
#include<vector>

using namespace std;

int main() {
    int R, C;
    cin >> R >> C;

    vector<vector<char>> grid(R, vector<char>(C));
    for(int i=0; i<R; i++) {
        for(int j=0; j<C; j++) {
            cin >> grid[i][j];
        }
    }

    while(true) {
        int lastCleared = -1;
        for(int i=0; i<R; i++) {
            bool full = true;
            for(int j=0; j<C; j++) {
                if(grid[i][j]!='1') {
                    full = false;
                    break;
                }
            }

            if(full) {
                for(int j=0; j<C; j++) {
                    grid[i][j] = '0';
                }
                lastCleared = i;
            }
        }

        if(lastCleared == -1) {
            break;
        }

        for(int j=0; j<C; j++) {
            for(int i=lastCleared - 1; i>=0; i--) {
                if(grid[i][j] == '1') {
                    grid[i][j] = '0';
                    int ni = i;
                    while(ni + 1 < R && grid[ni + 1][j] == '0') {
                        ni++;
                    }
                    grid[ni][c];
                }
            }
        }
    }

    for(int i=0; i<R; i++) {
        for(int j=0; j<C; j++) {
            cout << grid[i][j];
        }
        cout << endl;
    }


}