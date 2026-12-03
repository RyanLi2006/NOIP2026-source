#include<bits/stdc++.h>
#define int long long
constexpr int N = 500005;
using namespace std;
int c, t;
int n, q, a[N], x[N], s[N], fl[N][25], fr[N][25];
int lg[N];

inline int mg(const int &x, const int &y, const int &s){
    return max(x, y - s);
}

int calr(int l, int b, int r){
    const int f = l;
    const int ini = b;
    for(int j = lg[n]; j >= 0; j --){
        const int nxt = l + (1 << j) - 1;
        if(nxt > n)
            continue;
        if(fr[l][j] > b)
            continue;
        b += s[nxt] - s[l-1];
        l = nxt + 1;
    }
    int L = f, R = n;
    while(L < R){
        const int mid = (L + R + 1) >> 1;
        if(x[mid] - x[f] <= r)
            L = mid;
        else
            R = mid-1;
    }
    if(L < l || l > n){
        cout << ini + s[L] - s[f-1] << ' ';
        return -1;
    }else{
        return l;
    }
}

int call(int l, int b, int r){
    const int f = l;
    const int ini = b;
    for(int j = lg[n]; j >= 0; j --){
        const int nxt = l - (1 << j) + 1;
        if(nxt < 1)
            continue;
        if(fl[l][j] > b)
            continue;
        b += s[l] - s[nxt-1];
        l = nxt - 1;
    }
    int L = 1, R = f;
    while(L < R){
        const int mid = (L + R) >> 1;
        if(x[f] - x[mid] <= r)
            R = mid;
        else
            L = mid+1;
    }
    if(l < L || l < 1){
        cout << ini + s[f] - s[L-1] << ' ';
        return -1;
    }else{
        return l;
    }
}

void solve(){
    cin >> n >> q;
    for(int i = 1; i <= n; i ++){
        cin >> a[i];
        s[i] = s[i-1] + a[i];
        fr[i][0] = fl[i][0] = a[i];
    }
    for(int i = 1; i <= n; i ++)
        cin >> x[i];
    for(int j = 1; j <= lg[n]; j ++)
        for(int i = 1; i + (1 << j) - 1 <= n; i ++)
            fr[i][j] = mg(fr[i][j-1], fr[i+(1<<(j-1))][j-1], s[i+(1<<(j-1))-1] - s[i-1]);
    for(int j = 1; j <= lg[n]; j ++)
        for(int i = n; i - (1 << j) + 1 >= 0; i --)
            fl[i][j] = mg(fl[i][j-1], fl[i-(1<<(j-1))][j-1], s[i] - s[i-(1<<(j-1))]);
    int b, y, r;
    while(q--){
        cin >> b >> y >> r;
        int L = 1, R = n;
        while(L < R){
            const int mid = (L + R) >> 1;
            if(x[mid] >= y)
                R = mid;
            else
                L = mid + 1;
        }
        if(x[L] - y > r || x[n] < y){
            cout << b << ' ';
            continue;
        }
        r -= x[L] - y;
        R = L;
        L --;
        for(int i = 1; ; i *= -1){
            if(i > 0){
                const int rtn = calr(R, b, r);
                if(rtn == -1)
                    break;
                r -= x[rtn] - x[R];
                b += s[rtn-1] - s[R-1];
                R = rtn;
                if(x[R] - x[L] > r){
                    cout << b << ' ';
                    break;
                }
                r -= x[R] - x[L];
            }else{
                const int rtn = call(L, b, r);
                if(rtn == -1)
                    break;
                //cout << s[L] - s[rtn] << endl;
                r -= x[L] - x[rtn];
                b += s[L] - s[rtn];
                L = rtn;
                if(x[R] - x[L] > r){
                    cout << b << ' ';
                    break;
                }
                r -= x[R] - x[L];
            }
            if(b < a[R] && b < a[L]){
                cout << b << ' ';
                break;
            }
        }
    }
    cout << endl;
}

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    lg[1] = 0;
    for(int i = 2; i < N; i ++)
        lg[i] = lg[i >> 1] + 1;
    while(t--){
        solve();
    }
    return 0;
}
