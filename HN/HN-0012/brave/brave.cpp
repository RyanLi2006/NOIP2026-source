#include<bits/stdc++.h>
#define int long long
#define bk(v, i) v[v.size() - (i)]
#define all(v) v.begin(), v.end()
#define rep(i, l, r) for(int i = (l);i <= (r);i++)
#define per(i, r, l) for(int i = (r);i >= (l);i--)
using namespace std;

const int INF = sizeof(int) == 4 ? (int)1e9 + 1 : (int)1e18 + 1;
template<typename T> inline void chkmin(T &x, T y){ ( x > y ) && ( x = y ); }
template<typename T> inline void chkmax(T &x, T y){ ( x < y ) && ( x = y ); }

// bool A;

int sub;

namespace my 
{
    const int N = 5e5 + 5;
    int n, q;
    int a[N], x[N];
    int A[N], B[N], s[N];
    int sa[20][N], stb[20][N], lg[N];
    inline int qrya(int l, int r){
        int len = lg[r - l + 1];
        return max(sa[len][l], sa[len][r - (1 << len) + 1]);
    }
    inline int qryb(int l, int r){
        int len = lg[r - l + 1];
        return max(stb[len][l], stb[len][r - (1 << len) + 1]);
    }

    inline void main(){
        cin >> n >> q;
        rep(i, 1, n){
            cin >> a[i], s[i] = s[i - 1] + a[i];
            A[i] = a[i] - s[i - 1];
            B[i] = a[i] + s[i];
            sa[0][i] = A[i], stb[0][i] = B[i];
        } 
        lg[0] = -1; rep(i, 1, n) lg[i] = lg[i >> 1] + 1;
        rep(j, 1, lg[n]) rep(i, 1, n - (1 << j) + 1){
            sa[j][i] = max(sa[j - 1][i], sa[j - 1][i + (1 << j - 1)]);
            stb[j][i] = max(stb[j - 1][i], stb[j - 1][i + (1 << j - 1)]);
        }       
        rep(i, 1, n) cin >> x[i];
        x[0] = -INF, x[n + 1] = INF;


        while(q --){
            int b, o, t; cin >> b >> o >> t;
            int l, r;
            r = lower_bound(x + 1, x + n + 1, o) - x - 1, l = r + 1;
            int ll = -1, lr = -1, tp = 1;
            while(t){
                if(tp){
                    int L = r + 1, R = n, p = n + 1;
                    while(L <= R){
                        int mid = L + R >> 1;
                        if(qrya(r + 1, mid) > b - s[r]) p = mid, R = mid - 1;
                        else L = mid + 1;
                    }
                    if(p == lr) break;
                    if(x[p] - o > t){
                        int w = upper_bound(x + r + 1, x + n + 1, t + o) - x - 1;
                        b += s[w] - s[r];
                        break;
                    }
                    t -= x[p] - o;
                    b += s[p - 1] - s[r], r = p - 1, o = x[p], lr = p;
                }
                else {
                    int L = 1, R = l - 1, p = 0;
                    while(L <= R){
                        int mid = L + R >> 1;
                        if(qryb(mid, l - 1) > b + s[l - 1]) p = mid, L = mid + 1;
                        else R = mid - 1;
                    }
                    if(p == ll) break;
                    if(o - x[p] > t){
                        int w = lower_bound(x + 1, x + l, o - t) - x;
                        b += s[l - 1] - s[w - 1];
                        break;
                    }
                    t -= o - x[p];
                    b += s[l - 1] - s[p], l = p + 1, o = x[p], ll = p;
                }
                tp ^= 1;
            }
            cout << b << " ";
        }
        cout << "\n";
        return ;
    }
}

// bool B;

signed main(){
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> sub;
    int t; cin >> t; while(t --) my :: main();

    // cerr << fabs(&B - &A) / 1024.0 / 1024.0 << "\n";

    return 0;
}