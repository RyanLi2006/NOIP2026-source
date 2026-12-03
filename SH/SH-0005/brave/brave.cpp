#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5e5+10;
const int W = 21;
int n, q, sum[N], a[N], x[N];
int lst[N], nxt[N];
int cntpxl[N], cntpxr[N];
signed pxl[N][W], pxr[N][W];

void work(int dir,signed posl,signed posr,int v,int t, bool flag){

    // cout << dir << " " << posl << " " << posr << " " << v << " " << t << endl;

    if(dir == 0){
        int xp = upper_bound(pxl[posr],pxl[posr]+cntpxl[posr],posl)-pxl[posr];
        --xp;
        while(xp && sum[posr]-sum[pxl[posr][xp]]+v>=a[pxl[posr][xp]]) --xp;
        xp = pxl[posr][xp];
        if(xp == 0){
            int px = x[posr]-t;
            if(px <= x[1]){
                cout << sum[posr]+v << " ";
                return;
            }
            int xpx = lower_bound(x+1,x+n+1,px)-x;
            --xpx;
            xpx = min(xpx,posl-1ll);
            cout << sum[posr]-sum[xpx]+v << " ";
            return;
        } else if(xp == posl-1 && flag){
            cout << sum[posr]-sum[posl-1]+v << " ";
            return;
        } else {
            int disx = x[posr]-x[xp]+x[xp+1]-x[xp];
            if(disx >= t){
                int px = x[posr]-t;
                // cout << px << endl;
                int xpx = lower_bound(x+1,x+n+1,px)-x;
                --xpx;
                if(xpx < xp) xpx = xp;
                if(xpx > posl-1) xpx = posl-1;
                cout << sum[posr]-sum[xpx]+v << " ";
                return;
            }
            work(1,xp+1,posr,v,t-disx,1);
            return;
        }
    }


    if(dir == 1){
        int xp = upper_bound(pxr[posl],pxr[posl]+cntpxr[posl],posr)-pxr[posl];
        // cout << xp << endl;
        while(xp < cntpxr[posl]-1 && sum[pxr[posl][xp]-1]-sum[posl-1]+v >= a[pxr[posl][xp]]) ++xp;
        // cout << xp << endl;
        xp = pxr[posl][xp];
        // cout << xp << endl;
        if(xp == n+1){
            int px = x[posl]+t;
            if(px >= x[n]){
                cout << sum[n]-sum[posl-1]+v << " ";
                return;
            }
            int xpx = upper_bound(x+1,x+n+1,px)-x;
            --xpx;
            xpx = max(xpx,1ll*posr);
            cout << sum[xpx]-sum[posl-1]+v << " ";
            return;
        } else if(xp == posr+1 && flag){
            cout << sum[posr]-sum[posl-1]+v << " ";
            return;
        } else {
            int disx = x[xp]-x[posl]+x[xp]-x[xp-1];
            if(disx >= t){
                int px = x[posl]+t;
                int xpx = upper_bound(x+1,x+n+1,px)-x;
                --xpx;
                if(xpx > xp-1) xpx = xp-1;
                if(xpx < posr) xpx = posr;
                cout << sum[xpx]-sum[posl-1]+v << " ";
                return;
            }
            work(0,posl,xp-1,v,t-disx,1);
            return;
        }
    }
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i];
        for(int i = 1; i <= n; i++) sum[i] = sum[i-1]+a[i];
        sum[n+1] = sum[n];

        nxt[0] = 1;
        lst[n+1] = n;
        for(int i = 1; i <= n; i++) nxt[i] = i+1, lst[i] = i-1;

        for(int i = 1; i <= n; i++){
            cntpxl[i] = 0;
            for(int j = lst[i]; j; j = lst[j]){
                if(sum[i]-sum[j] >= a[j]){
                    lst[nxt[j]] = lst[j];
                    nxt[lst[j]] = nxt[j];
                }
            }
            for(int j = 0; j != i; j = nxt[j])
                pxl[i][cntpxl[i]++] = j;
        }

        nxt[0] = 1;
        lst[n+1] = 0;
        for(int i = 1; i <= n; i++) nxt[i] = i+1, lst[i] = i-1;

        for(int i = n; i >= 1; i--){
            cntpxr[i] = 0;
            for(int j = nxt[i]; j != n+1; j = nxt[j]){
                if(sum[j-1]-sum[i-1] >= a[j]){
                    lst[nxt[j]] = lst[j];
                    nxt[lst[j]] = nxt[j];
                }
            }
            for(int j = nxt[i]; j <= n+1; j = nxt[j]){
                pxr[i][cntpxr[i]++] = j;
                if(j==n+1)break;
            }
        }

        // for(int i = 1; i <= n; i++,cout<<"\n")
        //     for(int j = 0; j < cntpxl[i]; j++) cout << pxl[i][j] << " ";

        // for(int i = 1; i <= n; i++,cout<<"\n")
        //     for(int j = 0; j < cntpxr[i]; j++) cout << pxr[i][j] << " ";

        x[0] = -1e9-1;
        for(int i = 1; i <= n; i++) cin >> x[i];
        x[n+1] = 1e9+1;
        // cout << 1 << endl;

        for(int i = 1; i <= q; i++){
            // cout << endl << endl << endl;
            int t, v, pos;
            cin >> v >> pos >> t;
            int tn = lower_bound(x+1,x+n+2,pos)-x;
            if(tn == n+1 || x[tn]-pos > t){
                cout << v << " ";
                continue;
            }
            if(a[tn] > v){
                t -= x[tn]-pos;
                if(tn == 1 || a[tn-1] > v || x[tn]-x[tn-1] > t){
                    cout << v << " ";
                    continue;
                }
                t -= x[tn]-x[tn-1];
                work(0,tn-1,tn-1,v,t,0);
                continue;
            }
            t -= x[tn]-pos;
            work(1,tn,tn,v,t,0);
        }
        cout << "\n";
    }
}