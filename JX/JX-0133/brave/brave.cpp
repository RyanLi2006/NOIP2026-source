#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5+10;
int a[N],x[N];
bool vis[N];
int cnt[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        int n,q;
        cin >> n >> q;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        for(int i=1;i<=n;i++){
            cin >> x[i];
        }
        while(q--){
            memset(vis,false,sizeof(vis));
            int b,y,r;
            cin >> b >> y >> r;//b gj y zb r sc
            int m = 1e9;
            for(int i=0;i<=n;i++){
                if(x[i] > y){
                    m = i;
                    break;
                }
            }
            if(m == 1e9){
                cout << b << ' ';
                continue;
            }
            int ans = 0;
            int ti = 0;
            bool p = false;
            ti += x[m] - y;
            y = x[m];
            int w = 1;
            int i = 0;
            for(int j=0;j<=n;j++){
                //cout << b <<'\n';
                if(p == true){
                    ti = y-x[m-w];
                }else ti += x[m+i] - y;
                if(ti > r){
                    break;
                }
                if(p == true){
                    y = x[m-w];
                }else y = x[m+i];
        //cout << y << '\n';
                if(p == false){
                    if(a[m+i] <= b && vis[m+i] == false){
                        b += a[m+i];
                        vis[m+i] == true;
                        i++;
                        //cout << b <<'\n';
                    }else if(a[m+i] > b){
                        p = true;
                    }
                }
                if(p == true){
                    if(a[m-w] <= b && vis[m-w] == false){
                        b += a[m-w];
                        vis[m-w] == true;
                        w++;
                        //cout << b <<'\n';
                    }else if(a[m+i] > b){
                        p = false;
                    }
                }
            }
            cout << b << " ";
        }
        cout << '\n';
    }
    return 0;
}
