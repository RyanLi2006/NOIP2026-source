/*
NOIP 2026 will be end
The first NOIP for me , It didnt perfect . NOIP 2027, NOIP 2028...
I LOVE OI.
*/ 
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define D(a) cout << #a << " : " << a << " "
#define nl cout << "\n"
const int N = 5e5 + 10;
int c,t;
int n,q; 
int a[N],x[N];
int b,y,r;
void ask1(){
    cin >> b >> y >> r;
    int R = lower_bound(x,x+n+2,y) - x;
    int L = R - 1;
    // D(L); D(R); nl;
    int op = 1; // 1 + 0 -
    int cnt = 0;
    while (1){
        if ((op && R == n + 1) || (!op && L == 0)){
            cout << b << " "; return;
        }
        if ((op && x[R] - y > r) || (!op && y - x[L] > r)){
            cout << b << " "; return;
        }
        r -= (op ? x[R] - y : y - x[L]);
        y = (op ? x[R] : x[L]);
        if (op){
            if (a[R] > b){
                op = 0; cnt ++;
                if (cnt >= 2){
                    cout << b <<" "; return;
                }
                continue;
            }else{
                cnt = 0;
                b += a[R]; R++;
                continue;
            }
        }
        if (!op){
            if (a[L] > b){
                op = 1; cnt ++;
                if (cnt >= 2){
                    cout << b <<" "; return;
                }
                continue;
            }else{
                cnt = 0;
                b += a[L]; L--;
                continue;
            }
        }
    }
}
int s[N],mx[N];
void ask2(){
    cin >> b >> y >> r;
    int L = 0,R = upper_bound(x,x+1+n,r+y) - x - 1,ans = 0;
    while (L <= R){
        int mid = (L + R) / 2;
        if (b >= mx[mid]){
            ans = mid;
            L = mid + 1;
        }else{
            R = mid - 1;
        }
    }
    cout << s[ans] + b << ' ';
}
void ask3(){
    cin >> b >> y >> r;
    int R = lower_bound(x,x+n+2,y) - x;
    int L = R - 1;
    // D(L); D(R); nl;
    int op = 1; // 1 + 0 -
    int cnt = 0;
    while (1){
        if ((op && R == n + 1) || (!op && L == 0)){
            cout << b << " "; return;
        }
        if ((op && x[R] - y > r) || (!op && y - x[L] > r)){
            cout << b << " "; return;
        }
        r -= (op ? x[R] - y : y - x[L]);
        y = (op ? x[R] : x[L]);
        if (op){
            if (a[R] > b){
                op = 0; cnt ++;
                if (cnt >= 2){
                    cout << b <<" "; return;
                }
                continue;
            }else{
                cnt = 0;
                b += a[R]; R++;
                if (b >= 30){
                    int p = upper_bound(x,x+n+2,r+y) - x - 1;
                    cout << b + s[p] - s[R-1] << " "; return;
                }
                continue;
            }
        }
        if (!op){
            if (a[L] > b){
                op = 1; cnt ++;
                if (cnt >= 2){
                    cout << b <<" "; return;
                }
                continue;
            }else{
                cnt = 0;
                b += a[L]; L--;
                if (b >= 30){
                    int p = lower_bound(x,x+n+2,y-r) - x;
                    cout << b + s[L] - s[p-1] << " "; return;
                }
                continue;
            }
        }
    }
}
void solve(){
    cin >> n >> q;
    for (int i=1;i<=n;i++) cin >> a[i];
    for (int i=1;i<=n;i++) cin >> x[i];
    x[n+1] = 1e18; x[0] = -1e18;
    for (int i=1;i<=n;i++) s[i] = s[i-1] + a[i];
    for (int i=1;i<=n;i++) mx[i] = max(mx[i-1],a[i] - s[i-1]);
    while (q--){
        if (1 <= c && c <= 9) ask1(); 
        else if (15 <= c && c <= 17) ask2();
        else if (10 <= c && c <= 12) ask3();
        else ask1();
    }
    cout << "\n";
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    cin >> c >> t;
    while (t--) solve();
    return 0;
}
