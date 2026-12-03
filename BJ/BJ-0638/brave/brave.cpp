#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
int c, t, n, q, a[N], x[N], ls[N], rs[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i=1;i<=n;i++) cin >> a[i];
        x[n+1]=1e16+5;
        for(int i=1;i<=n;i++) cin >> x[i];
        ls[0]=rs[n+1]=0;
        for(int i=1;i<=n;i++) ls[i]=a[i]+ls[i-1];
        for(int i=n;i>=1;i--) rs[i]=rs[i+1]+a[i];
        while(q--){
            bool flag=1;
            int b, y, t;
            cin >> b >> y >> t;
            int l=y, r=y, st=y, uset=0;
            for(int i=1;i<=n+1;i++){
                if(y<x[i]){
                    y=i;
                    l=i-1;
                    r=i;
                    break;
                }
            }
            uset+=x[r]-st;
            while(uset<=t){
                if(!flag) break;
                flag=0;
                if(r>n) break;
                uset+=x[r]-x[y];
                if(uset>t) break;
                while(r<=n){
                    if(a[r]<=b){
                        b+=a[r];
                        r++;
                        uset+=x[r]-x[r-1];
                        flag=1;
                        if(uset>t) break;
                    }
                    else break;
                }
                y=r;
                if(r>n) break;
                if(l<1) break;
                if(uset>t) break;
                uset+=x[y]-x[l];
                if(uset>t) break;
                while(l>=1){
                    if(a[l]<=b){
                        b+=a[l];
                        l--;
                        uset+=x[l+1]-x[l];
                        flag=1;
                        if(uset>t) break;
                    }
                    else break;
                }
                y=l;
                if(l<1) break;
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
