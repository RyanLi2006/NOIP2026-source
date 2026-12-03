#include <bits/stdc++.h>
using namespace std;
const int N = 5e5+5;
int n,m,q;
int b[N];
int a[N],sum[N],behsum[N],pos[N];//n bianhao
void solve(){
    memset(a,0,sizeof a);
    memset(b,0,sizeof b);
    cin >> n >> q;
    for(int i = 1;i <= n;i ++){
        cin >> a[i];
        sum[i] = sum[i-1] + a[i];
    }
    for(int i = n;i >= 0;i --){
        behsum[i] = behsum[i+1] + a[i]; 
    }
    for(int i = 1;i <= n;i ++){
        cin >> b[i];
    }
    for(int i = 1;i <= q;i ++){
        int x,y,r,h = 1,ir=-1,il=-1,rr,rl;
        cin >> x >> y >> r;
        int tmpx = lower_bound(b+1,b+n+1,y)-b;
        r -= b[tmpx]-b[y];
        y = tmpx;ir = y,il=y;
        x += a[y];
        while(r > 0){
            if(h){
                r -= b[ir] - b[y];
                y = ir;
                while(a[y+1] <= x && r-(b[y+1]-b[y]) >= 0 && y <= n-1){
                    x += a[y+1];
                    r -= b[y+1]-b[y];
                    y ++;
                    // cerr <<i << ' ' <<x << ' ' << y << endl;
                }
                rr =ir;
                ir = y-1;
                // cerr <<i << ' ' <<x << ' ' << y << endl;
                if(y = n+1){
                    
                    break;
                }
                h = 0;
            }
            else{
                r -= b[y] - b[il];
                y = il;
                while(a[y-1] <= x && r - (b[y]-b[y-1]) >= 0 && y >= 1){
                    x += a[y-1];
                    r -= b[y]- b[y-1];
                    y --;
                    // cerr <<i << ' ' <<x << ' ' << y << endl;
                }
                rl = il;
                il = y;
                // cerr <<i << ' ' <<x << ' ' << y << endl;
                if(y == 0)break;
                h = 1;
            }
            //  cerr <<i << ' ' <<x << ' ' << y << endl;
            if(rr == ir && rl == il) break;
        }
        cout << x << " ";
    }
}

int main(){
    ios :: sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int t;
    cin >> t >> t;
    for(int i = 1;i <= t;i ++){
        solve();
        cout << "\n";
    }
}