#include <iostream>

using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int mat[n][m];
    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cin >> mat[i][j];
        }
    }

    for(int i=0; i<m; i++) {
        for(int j=n-1; j>-1; j--) {
            cout << mat[j][i] << " ";
        }
        cout << endl;
    }
}