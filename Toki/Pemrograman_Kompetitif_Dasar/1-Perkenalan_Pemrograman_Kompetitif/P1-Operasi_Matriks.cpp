#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

vector<vector<int>> refleksiHorizontal(const vector<vector<int>>& a) {
    int n = a.size(), m = a[0].size();
    vector<vector<int>> res(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            res[i][j] = a[n - 1 - i][j];
        }
    }
    return res;
}

vector<vector<int>> refleksiVertikal(const vector<vector<int>>& a) {
    int n = a.size(), m = a[0].size();
    vector<vector<int>> res(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            res[i][j] = a[i][m - 1 - j];
        }
    }
    return res;
}

vector<vector<int>> rotasi90(const vector<vector<int>>& a) {
    int n = a.size(), m = a[0].size();
    vector<vector<int>> res(m, vector<int>(n));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            res[j][n - 1 - i] = a[i][j];
        }
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, x;
    if (!(cin >> n >> m >> x)) return 0;

    vector<vector<int>> mat(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> mat[i][j];
        }
    }

    for (int k = 0; k < x; ++k) {
        string op;
        cin >> op;
        if (op == "_") {
            mat = refleksiHorizontal(mat);
        } else if (op == "|") {
            mat = refleksiVertikal(mat);
        } else if (op == "90") {
            mat = rotasi90(mat);
        } else if (op == "180") {
            mat = rotasi90(rotasi90(mat));
        } else if (op == "270") {
            mat = rotasi90(rotasi90(rotasi90(mat)));
        }
    }

    int cur_n = mat.size(), cur_m = mat[0].size();
    for (int i = 0; i < cur_n; ++i) {
        for (int j = 0; j < cur_m; ++j) {
            if (j > 0) cout << ' ';
            cout << mat[i][j];
        }
        cout << '\n';
    }

    return 0;
}
