#include <iostream>
#include <unordered_set>
#include <map>

using namespace std;

int C, T;
int n, q;
int val[500005], pos[500005];

void solveA() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> val[i];
    for (int i = 1; i <= n; i++) cin >> pos[i];

    map<int, int> ent;

    for (int i = 1; i <= n; i++) ent[pos[i]] = i;

    while (q--) {
        long long b;
        int y, r;
        cin >> b >> y >> r;
        int dx = 1;

        unordered_set<int> st;
        
        while (r--) {
            y += dx;
            if (ent.find(y) != ent.end() && !st.count(ent[y])) {
                int t = ent[y];
                if (b < val[t]) dx = -dx;
                else {
                    b += val[t];
                    st.insert(t);
                }
            }
        } cout << b << ' ';
    } cout << '\n';
}

long long sum[500005], need[500005];
void solveC() { // cerr << 1;
    cin >> n >> q;
    cerr << n << ' ' << q << endl;
    for (int i = 1; i <= n; i++) {
        cin >> val[i];
        sum[i] = sum[i - 1] + val[i];
        need[i] = max(need[i - 1], val[i] - sum[i - 1]);
    }
    for (int i = 1; i <= n; i++) cin >> pos[i];

    while (q) {
        if (q == 0) break;
        q--;
        //if (q % 100000 == 0) cerr << q << endl;
        long long b;
        int y, tm;
        cin >> b >> y >> tm;
        
        int l = 0, r = n + 1;
        while (l + 1 < r) {
            int mid = (l + r) >> 1;
            if (pos[mid] <= y + tm) l = mid;
            else r = mid;
        }

        r = l; l = 0;
        while (l < r) {
            int mid = (l + r + 1) >> 1;
            if (need[mid] <= b) l = mid;
            else r = mid - 1;
        }
        cout << b + sum[l] << ' ';
    } cout << '\n';
}

int fast_io = []() {
    cin.tie(0) -> sync_with_stdio(false);
    return 0;
}();

int file_io = []() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    return 0;
}();

int main() {
    cin >> C >> T;
    pos[0] = -2e9;
    while (T--) {//cerr << C << ' ' << T << endl;
        if (C <= 6 && C != 3) solveA();
        if (C > 14 && C < 18) solveC();
    }
}