#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define inf 1e18
#define ls (2 * k)
#define rs (2 * k + 1)
using namespace std;
// brave
const int N = 5e5 + 5, M = 1e6 + 5;
const int dx[4] = {0, 0, 1, -1}, dy[4] = {1, -1, 0, };
// g++ brave.cpp -o brave -O2 -std=c++14 -static

int st[20][N];
int Case, n, q, a[N], x[N], S[N];

inline int query(int l, int r){
    int t = log2(r - l + 1);
    return max(st[t][l], st[t][r - (1 << t) + 1]);
}

inline void clear(){
    for(int i = 1;i <= n; i++){
        for(int j = 1;j <= 19; j++)
            st[j][i] = 0;
        a[i] = S[i] = x[i] = 0;
    }
}

inline void solve(){
    clear();
    cin >> n >> q;
    for(int i = 1;i <= n; i++){
        cin >> a[i], S[i] = S[i - 1] + a[i];
        st[0][i] = a[i] - S[i - 1];
    }
    for(int i = 1;i <= n; i++) cin >> x[i];
    for(int j = 1;j <= 19; j++){
        for(int i = 1;i + (1 << j) - 1 <= n; i++){
            st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
        }
    }
    for(int o = 1;o <= q; o++){
        int p, s, t; cin >> s >> p >> t;
        int d = upper_bound(x + 1, x + n + 1, p) - x;
        int L = d - 1, R = d;
        if(Case >= 1 && Case <= 9){ // O(nq) 2 - 5
            int lst = t, np = p;
            while(lst >= 0){
                while(R <= n){
                    lst -= (x[R] - np);
                    if(lst < 0) break;
                    np = x[R];
                    if(s < a[R]) break;
                    s += a[R], R += 1;
                }
                if(lst < 0 || R == n + 1) break;
                while(L >= 1){
                    lst -= (np - x[L]);
                    if(lst < 0) break;
                    np = x[L];
                    if(s < a[L]) break;
                    s += a[L], L -= 1;
                }
                if(lst < 0 || L == 0) break;
                if(a[L] > s && a[R] > s) break;
            }
            cout << s << " ";
        }
        else if(Case >= 10 && Case <= 12){ // B O(30q) 6
            int lst = t, np = p;
            while(lst >= 0){
                while(R <= n){
                    lst -= (x[R] - np);
                    if(lst < 0) break;
                    np = x[R];
                    if(s < a[R]) break;
                    s += a[R];
                    if(s >= 30){
                        int l = R, r = n;
                        while(l < r){
                            int mid = (l + r + 1) >> 1;
                            if(x[mid] - np <= lst) l = mid;
                            else r = mid - 1;
                        }
                        s += (S[r] - S[R]);
                        lst -= (x[r] - np);
                        np = x[r], R = r;
                    }
                    R += 1;
                }
                if(lst < 0 || R == n + 1) break;
                while(L >= 1){
                    lst -= (np - x[L]);
                    if(lst < 0) break;
                    np = x[L];
                    if(s < a[L]) break;
                    s += a[L];
                    if(s >= 30){
                        int l = 1, r = L;
                        while(l < r){
                            int mid = (l + r) >> 1;
                            if(np - x[mid] <= lst) r = mid;
                            else l = mid + 1;
                        }
                        // l -> the last pos that lst could reach
                        s += (S[L - 1] - S[l - 1]);
                        lst -= (np - x[l]);
                        np = x[l], L = l;
                    }
                    L -= 1;
                }
                if(lst < 0 || L == 0) break;
                if(a[L] > s && a[R] > s) break;
            }
            cout << s << " ";
        }
        else if(Case >= 15 && Case <= 17){ // C O(q log n)  7
            int l = 1, r = n + 1;
            while(l < r){
                int mid = (l + r) >> 1;
                if(query(1, mid) > s) r = mid;
                else l = mid + 1;
            }
            // l -> the first pos that (a[l] - S[l - 1]) > s
            int tl = 0, tr = n;
            while(tl < tr){
                int mid = (tl + tr + 1) >> 1;
                if(x[mid] - p <= t) tl = mid;
                else tr = mid - 1;
            }
            // tl -> the last pos that p could reach
            int fpos = min(tl, l - 1);
            cout << s + S[fpos] << " ";
        }
    }
    cout << "\n";
    return ;
}

/*
10 1
10 1
1 1 1 1 1 1 1 1 1 1 
10 20 30 40 50 60 70 80 90 101
30 51 49
*/

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    int tc = 0;
    cin >> Case >> tc;
    while(tc--) solve();

    return 0;
}