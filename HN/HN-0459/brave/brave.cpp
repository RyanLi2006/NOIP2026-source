#include<bits/stdc++.h>
using namespace std;

// #define zf(i, x, y) for(int i=x;i<=y;i++)
// #define ff(i, x, y) for(int i=x;i>=y;i--)

#define int long long

const int N = 5e5 + 10, LG = 20;

struct node{
    int a, x;
};

node a[N];

int n, q;

int _lg[N];
int qz[2][N];    //攻击力的前后缀和
// int yq[2][N];    //击败该怪物的要求
int mx[LG][N];

int mxz(int l, int r){
    int lg = _lg[r - l + 1];
    // cout << "mxz : " << l << ' ' << r << ' ' << lg << "   " << (l + (1 << lg)) << '\n';

    return max(mx[lg][l], mx[lg][max(l + (1 << lg), n)]);
}

int fdl(int x){
    int l = 1, r = n;
    int ans = 0;

    while(l <= r){
        int mid = (l + r) >> 1;

        if(a[mid].x <= x){
            l = mid + 1;
            ans = mid;
        }
        else{
            r = mid - 1;
        }
    }

    return ans;
}

int fdr(int x){
    int l = 1, r = n;
    int ans = n + 1;

    while(l <= r){
        int mid = (l + r) >> 1;

        if(a[mid].x >= x){
            r = mid - 1;
            ans = mid;
        }
        else{
            l = mid + 1;
        }
    }

    return ans;
}

int rfd(int x, int l){
    // cout << "rfd : " << x << ' ' << l << '\n';

    int r = n;
    int ans = l - 1;

    while(l <= r){
        int mid = (l + r) >> 1;

        if(mxz(mid, n) <= x){
            l = mid + 1;
            ans = mid;
        }
        else{
            r = mid - 1;
        }
    }

    return ans;
}

int lfd(int x, int r){
    int l = 1;
    int ans = r + 1;

    while(l <= r){
        int mid = (l + r) >> 1;

        if(mxz(1, mid) <= x){
            r = mid - 1;
            ans = mid;
        }
        else{
            l = mid + 1;
        }
    }

    return ans;
}

void query(){
    int ans, zb, tm;
    cin >> ans >> zb >> tm;

    int lz = fdl(zb), rz = fdr(zb);
    // int lsum = qz[0][lz];
    // int rsum = qz[1][rz];

    while(1){
        // cout << "debug : " << lz << ' ' << rz << '\n';
        // cout << "cc : " << ans << ' ' << a[lz + 1].a << ' ' << a[rz - 1].a << '\n';

        if(a[lz + 1].a > ans && a[rz - 1].a > ans){
            cout << ans << ' ';
            return;
        }

        if(lz >= n){
            cout << ans << ' ';
            return;
        }
        int zr = rfd(ans, lz + 1);
        if(a[zr].x - zb > tm){
            int zy = fdl(a[lz].x + tm);
            ans += qz[0][zy] - qz[0][lz];
            cout << ans << ' ';
            return;
        }
        ans += qz[0][zr] - qz[0][lz];
        zb = a[zr].x;
        lz = zr;
        if(lz >= n){
            cout << ans << ' ';
            return;
        }

        if(a[lz + 1].a > ans && a[rz - 1].a > ans){
            cout << ans << ' ';
            return;
        }
        
        if(rz <= 1){
            cout << ans << ' ';
            return;
        }
        int zl = lfd(ans, rz - 1);
        if(zb - a[zl].x > tm){
            int zy = fdr(a[rz].x - tm);
            ans += qz[1][zy] - qz[1][rz];
            cout << ans << ' ';
            return;
        }
        ans += qz[1][zl] - qz[1][rz];
        zb = a[zl].x;
        rz = zl;
        if(rz <= 1){
            cout << ans << ' ';
            return;
        }
    }
}

void solve(){
    cin >> n >> q;

    for(int i=0;i<=n + 1;i++){
        qz[0][i] = qz[1][i] = 0;

        for(int j=0;j<LG;j++){
            mx[j][i] = 0;
        }
    }

    for(int i=1;i<=n;i++){
        cin >> a[i].a;
    }

    for(int i=1;i<=n;i++){
        cin >> a[i].x;
    }

    qz[0][0] = qz[1][n + 1] = 0;

    for(int i=1;i<=n;i++) qz[0][i] = qz[0][i - 1] + a[i].a;
    for(int i=n;i>=1;i--) qz[1][i] = qz[1][i + 1] + a[i].a;

    // for(int i=1;i<=n;i++) yq[0][i] = a[i].a - qz[0][i - 1];
    // for(int i=n;i>=1;i--) yq[1][i] = a[i].a - qz[1][i + 1];

    for(int i=1;i<=n;i++) mx[0][i] = a[i].a;

    for(int lg=1;lg<LG;lg++){
        for(int i=1;i<=n;i++){
            mx[lg][i] = max(mx[lg - 1][i], mx[lg - 1][max(i + (1 << (lg - 1)), n)]);
        }
    }

    // for(int i=1;i<=n;i++) mx[0][i] = max(mx[0][i - 1], yq[0][i]);
    // for(int i=n;i>=1;i--) mx[1][i] = max(mx[1][i + 1], yq[1][i]);

    for(int c=1;c<=q;c++){
        query();
    }

    cout << '\n';
}

signed main(){

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    int C, T;
    cin >> C >> T;

    _lg[1] = 0;
    for(int i=2;i<=5e5;i++){
        _lg[i] = _lg[i >> 1] + 1;
    }

    while(T--){
        solve();
    }

    return 0;
}