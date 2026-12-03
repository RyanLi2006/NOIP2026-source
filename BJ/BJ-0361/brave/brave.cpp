#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a[514514],x[514514],b,y,r,n,q;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        for(int i = 1;i <= n;i++){
            cin >> x[i];
        }
        while(q--){
            cin >> b >> y >> r;
            int fx = 1;
            for(int i = 0;i <= r;i++){
                //int mw = lower_bound(x+1,x+n+1,y)-x-1;
                if(b >= a[y]){
                    b+=a[y];
                }
                else{
                    fx = -fx;
                }
                y+=fx;
                //mw+=fx;
            }
            cout << b << " ";
        }
        cout << endl;
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
    }
    return 0;
}
