#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int P = 1000000007;//1e9 + 7;
const int N = 10;
int c, t, n, p, tot, temp, ans, a[N], b[N], pw[N], q[N], v[N];
pair<int, int> stk[N];
struct node {
    int lth, vl[4];
    inline int Val() {
        temp = 1;
        for(int i = 1; i <= lth; i ++) {
            temp = (ll)temp * pw[vl[i]] % P;
        }
        return temp;
    }
    inline bool operator < (const node &rhs) const {
        for(int i = 1; i <= lth; i ++) {
            if(vl[i] < rhs.vl[i]) return true;
            if(vl[i] > rhs.vl[i]) return false;
        }
        return false;
    }
    inline bool operator > (const node &rhs) const {
        for(int i = 1; i <= lth; i ++) {
            if(vl[i] > rhs.vl[i]) return true;
            if(vl[i] < rhs.vl[i]) return false;
        }
        return false;
    }
    inline bool operator == (const node &rhs) const {
        for(int i = 1; i <= lth; i ++) {
            if(vl[i] != rhs.vl[i]) return false;
        }
        return true;
    }
}tmp;
set<node> s;
inline void DFS(int nw) {
    if(nw > tot) {
        for(int i = 1; i <= tot; i ++) {
            q[i] = i;
        }
        for(int k = 0; k < (1 << tot); k ++) {
            do {
                for(int i = 1; i <= n; i ++) b[i] = a[i];
                for(int i = 1; i <= tot; i ++) {
                    if(!((k >> (q[i] - 1)) & 1)) continue;
                    for(int j = stk[q[i]].first; j <= stk[q[i]].second; j ++) {
                        b[j] = v[q[i]];
                    }
                }
                tmp.lth = n;
                for(int i = 1; i <= n; i ++) {
                    tmp.vl[i] = b[i];
                }
                s.insert(tmp);
            }while(next_permutation(q + 1, q + tot + 1));
        }
        return;
    }
    for(v[nw] = stk[nw].first; v[nw] <= stk[nw].second; v[nw] ++) {
        DFS(nw + 1);
    }
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t --) {
        cin >> n >> p;
        pw[0] = 1;
        for(int i = 1; i <= n; i ++) {
            cin >> a[i];
            pw[i] = (ll)pw[i - 1] * p % P;
        }
        tot = 0;
        for(int i = 1; i <= n; i ++) {
            for(int j = i; j <= n; j ++) {
                stk[++tot] = make_pair(i, j);
            }
        }
        s.clear();
        DFS(1);
        ans = 0;
        for(set<node>::iterator it = s.begin(); it != s.end(); it ++) {
            tmp = (*it);
            for(int i = 1; i <= n; i ++) {
                cout << tmp.vl[i] << ' ';
            }
            cout << '\n';
            ans += tmp.Val();
            if(ans >= P) ans -= P;
        }
        cout << "::" << ans << '\n';
    }
    return 0;
}
//clear; g++ bird.cpp -o bird -O2 -std=c++14 -static && for i in {1..1}; do echo "TEST $i"; cat < bird$i.in > bird.in; time ./bird; diff bird$i.ans bird.out -Z -B; done