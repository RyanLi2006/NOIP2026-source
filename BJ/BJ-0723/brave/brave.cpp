
#include <bits/stdc++.h>
using namespace std;
#define int long long
int num[500005];
int vis[500005];
int x[500005];
int ef(int n,int c){
    int l = 1,r = n,ans = -1;
    while (l <= r){
        int mid = (l+r)/2;
        if (x[mid] >= c) ans=mid,r = mid-1;
        else l = mid+1;
    }
    return ans;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t; cin >>c >>t;
    while (t--){
        int n,q; cin >>n >> q;
        for (int i = 1; i <= n; i++) cin >> num[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        if (1){
            while (q--){
                for (int i = 1; i <= n; i++) vis[i] = 0;
                int b,nx,time; cin >> b >> nx >> time;
                int f = 1,id = ef(n,nx);
                time -= abs(x[id]-nx);nx = x[id];// << x[id]-nx << "| ";
                    //cout << id << " " << time << "\n";
                int ans = -1;
                if (id == -1||time < 0){ans = b;}
                if (b < num[id]) f=-f,vis[id] --;
                else b += num[id],vis[id] = 1;
                if (time == 0) {ans = (ans==-1)?b:ans;}
                if (ans != -1){
                    cout << ans;
                    if (q != 0) cout << " ";
                    continue;
                }
                while (1){
                    id+=f;
                    if (id > n) {ans = b;break;}
                    if (id <1) {ans = b;break;}
                    time -= abs(x[id]-nx); //cout << x[id]-nx << "| ";
                    nx = x[id];
                    //cout << time << " " << id << "\n";
                    if (vis[id] == 1) continue;
                    if (vis[id] <= -2) {ans = b;break;}
                    if (time < 0){ans = b;break;}
                    if (b < num[id]) f=-f,vis[id] --;
                    else b += num[id],vis[id] = 1;
                    if (time == 0) {ans = b;break;}

                }
                cout << ans;
                if (q != 0) cout << " ";
            }
            cout << "\n";
        }
    }
    return 0;
}


