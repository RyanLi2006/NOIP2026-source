#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1e5 + 10;

int c, t;
long long a[MAXN], x[MAXN];
long long r1[MAXN], r2[MAXN];

int lbound(long long* A, int L, int R, long long x) {
    int l = L, r = R;
    while (l < r) {
        int mid = l + r >> 1;
        if(A[mid] < x) {
            l = mid + 1;
        } else {
            r = mid;
        }
    }
    return l;
}

int ubound(long long* A, int L, int R, long long x) {
    int l = L, r = R;
    while (l < r-1) {
        int mid = l + r >> 1;
        if(A[mid] > x) {
            r = mid - 1;
        } else {
            l = mid;
        }
        //err<<l<<' '<<r<<' '<<A[mid]<<endl;
    }
    return r;
}
//latest
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    //t--;
    while (t --) {
        int n, q;
        cin>>n>>q;
        r1[0] = r2[n + 1] = 0;
        for (int i = 1; i <= n; i ++) {
            cin >> a[i];
            r1[i] = r1[i - 1] + a[i];
        }
        for (int i = n; i > 0; i --) {
            r2[i] = r2[i + 1] + a[i];
        }
        for (int i = 1; i <= n; i ++) {
            cin >> x[i];
        }
        //if(n==6)q--;
        while (q --) {
            long long b, y, r;
            cin >> b >> y >> r;
            int xr = lbound(x, 1, n, y);
            if (x[xr] >= y) xr --;
            int xl = xr + 1;
            int v = 1;
            int tt=0;
            while (tt<2) {
                if (v) {
                    int xj = n;
                    for (int i = xr + 1; i <= n; i ++) {
                        if (a[i] > b + r1[i - 1] - r1[xr]) {
                            xj = i - 1;
                            break;
                        }
                    }
                    //cout<<"v1 "<<xj<<endl;
                    if (xj == n) {
                        if(r >= x[xj] - y)
                            b += r1[xj]-r1[xr];
                        else{
                            xj = lbound(x, xr + 1, n, y+r);
                            if(x[xj]-y>r) xj--;
                            //<<"j "<<xj<<endl;
                            b+=r1[xj]-r1[xr];
                        }
                        break;
                    }
                    //cout<<"j:"<<x[xj + 1] - y<<endl;
                    if (x[xj + 1] - y <= r) {
                        r -= x[xj + 1] - y;
                        b += r1[xj]-r1[xr];
                        if(xr==xj){
                            tt++;
                        }else tt=0;
                        xr = xj;
                        v ^= 1;
                        if (x[xj + 1] - y > r) break;
                        r -= x[xj + 1] - y;
                        //if(n==5)cout << b<<' '<<v<<endl;
                    //cout<<"j:"<<x[xj + 1] - y<<endl;
                    } else {
                        xj = lbound(x, xr + 1, n, y+r);
                        if(x[xj]>r+y) xj--;
                        //cout<<r-y<<endl;
                        b+=r1[xj]-r1[xr];
                        break;
                    }
                } else {
                    int xj = 1;
                    for (int i = xl - 1; i >= 1; i --) {
                        if (a[i] > b + r2[i + 1] - r2[xl]) {
                            xj = i + 1;
                            break;
                        }
                    }
                    //cout<<"v0 "<<xl<<endl;
                    if (xj == 1) {
                        if(r >= y-x[xj])
                            b += r2[xj]-r2[xl];
                        else{
                            xj = ubound(x, 1, xl - 1, y-r);
                            if(y-x[xj]>r) xj++;
                            b+=r2[xj]-r2[xl];
                        }
                        break;
                    }
                    if (y - x[xj - 1] <= r) {
                        r -= y - x[xj - 1];
                        b += r2[xj]-r2[xl];
                        if(xl==xj){
                            tt++;
                        }else tt=0;
                        xl = xj;
                        v ^= 1;
                        if (y - x[xj - 1] > r) break;
                        //cout<<xj<<endl;
                        r -= y - x[xj - 1];
                        //cout << b<<' '<<v<<endl;
                    } else {
                        xj = ubound(x, 1, xl - 1, y-r);
                            if(y-x[xj]>r) xj++;
                        b+=r2[xj]-r2[xl];
                        break;
                    }
                }
            }
            cout << b << ' ';
        }cout<<endl;
    }
    return 0;
}

