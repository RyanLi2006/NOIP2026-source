#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5, K = 20;
const ll INF = 1e18;
int T, n, Q, lg[N];
ll a[N], x[N], s[N], st[N][K], st1[N][K];
ll getmx0(int l, int r){
    int len = lg[r - l + 1];
    return max(st[l][len], st[r - (1 << len) + 1][len]);
}
ll getmx1(int l, int r){
    int len = lg[r - l + 1];
    return max(st1[l][len], st1[r - (1 << len) + 1][len]);
}
int bin0(int R, ll val){
    int l = R, r = n + 1, ret = R - 1;
    while(l <= r){
        int mid = l + r >> 1;
        if(getmx0(R, mid) <= val){
            ret = mid;
            l = mid + 1;
        }else{
            r = mid - 1;
        }
    }
    return ret;
}
int bin1(int L, ll val){
    int l = 0, r = L, ret = L + 1;
    while(l <= r){
        int mid = l + r >> 1;
        // if(!mid)cerr << "bin1:" << l << " " << r << " val=" << val << " " << getmx1(mid, L) << "\n";
        if(getmx1(mid, L) <= val){
            ret = mid;
            r = mid - 1;
        }else{
            l = mid + 1;
        }
    }
    return ret;
}
int getp0(int R, ll val){
    int l = R, r = n + 1, ret = l;
    while(l <= r){
        int mid = l + r >> 1;
        if(x[mid] > val){
            ret = mid;
            r = mid - 1;
        }else l = mid + 1;
    }
    return ret;
}
int getp1(int L, ll val){
    int l = 0, r = L, ret = 0;
    while(l <= r){
        int mid = l + r >> 1;
        if(x[mid] < val){
            ret = mid;
            l = mid + 1;
        }else r = mid - 1;
    }
    return ret;
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    for(int i = 2;i < N;i++)lg[i] = lg[i >> 1] + 1;
    ios::sync_with_stdio(0);cin.tie(0);
    cin >> T >> T;
    while(T--){
        cin >> n >> Q;
        a[0] = s[0] = a[n + 1] = INF;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        st[0][0] = a[0], st1[0][0] = a[0] + s[0];
        for(int i = 1;i <= n + 1;i++){
            s[i] = s[i - 1] + a[i];
            st[i][0] = a[i] - s[i - 1];
            st1[i][0] = a[i] + s[i];
        }
        for(int j = 1;j <= lg[n + 2];j++)for(int i = 0;i + (1 << j) - 1 <= n + 1;i++){
            st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
            st1[i][j] = max(st1[i][j - 1], st1[i + (1 << j - 1)][j - 1]);
        }
        x[0] = -INF, x[n + 1] = INF;
        for(int i = 1;i <= n;i++){
            cin >> x[i];
        }
        while(Q--){
            ll b, pos, lim;
            cin >> b >> pos >> lim;
            int r = lower_bound(x + 1, x + n + 1, pos) - x, l = r - 1;bool typ = 0;
            while(lim){
                // cerr << b << " " << pos << " " << lim << " typ=" << typ << " l=" << l << " r=" << r << "\n";
                if(a[r] > b && a[l] > b)break;
                if(typ){
                    int to = bin1(l, s[l] + b) - 1;
                    if(pos - x[to] > lim){
                        int npos = getp1(l, pos - lim);
                        b += s[l] - s[npos];
                        break;
                    }else{
                        b += s[l] - s[to];
                        l = to;
                        lim -= pos - x[to], typ = 0, pos = x[to];
                    }
                }else{
                    int to = bin0(r, b - s[r - 1]) + 1;
                    if(x[to] - pos > lim){
                        int npos = getp0(r, lim + pos);
                        b += s[npos - 1] - s[r - 1];
                        break;
                    }else{
                        b += s[to - 1] - s[r - 1];
                        r = to;
                        lim -= x[to] - pos, typ = 1, pos = x[to];
                    }
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}