#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll mod = 1e9+7;
const int N = 5003;
int c,T,n,a[N];
ll p,ans;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    if(c == 1){
        while(T--){
            cin>>n>>p;
            ans = 0;
            for(int i = 1;i <= n;++i) cin>>a[i];
            if(n == 1){
                if(a[1]) cout<<p<<"\n";
                else cout<<p+1<<"\n";
                continue;
            }
            if(n == 2){
                int s = 0;
                if(!a[1] && !a[2]){
                    ans = ((((1 + p)%mod + ((2*p)%mod*p)%mod)%mod+ ((p*p)%mod*p)%mod)%mod + (((p*p)%mod*p)%mod*p)%mod)%mod;
                }
                else if(a[1] && a[2]){
                    ans = (((p*p)%mod + ((p*p)%mod*p)%mod)%mod + (((p*p)%mod*p)%mod*p)%mod)%mod;
                }
                else if(a[1] == 0){
                    ans = ((2*(p*p)%mod + ((p*p)%mod*p)%mod)%mod + (((p*p)%mod*p)%mod*p)%mod)%mod;
                }
                else{
                    ans = (((p + (p*p)%mod)%mod + ((p*p)%mod*p)%mod)%mod + (((p*p)%mod*p)%mod*p)%mod)%mod;
                }
                cout<<ans<<"\n";
                continue;
            }
            if(n == 3){
                if(a[1] && a[2] && a[3]){
                    ll e = 1;
                    for(int i = 1;i <= 3;++i) e = e*p%mod;
                    ans = (ans+e)%mod;
                    e = 2;
                    for(int i = 1;i <= 4;++i) e = e*p%mod;
                    ans = (ans+e)%mod;
                    e = 2;
                    for(int i = 1;i <= 5;++i) e = e*p%mod;
                    ans = (ans+e)%mod;
                    e = 2;
                    for(int i = 1;i <= 6;++i) e = e*p%mod;
                    ans = (ans+e)%mod;
                    e = 2;
                    for(int i = 1;i <= 7;++i) e = e*p%mod;
                    ans = (ans+e)%mod;
                    e = 1;
                    for(int i = 1;i <= 8;++i) e = e*p%mod;
                    ans = (ans+e)%mod;
                    e = 1;
                    for(int i = 1;i <= 9;++i) e = e*p%mod;
                    ans = (ans+e)%mod;
                }
                else if(!a[1] && !a[2] && a[3]){
                    ll e = 1;
                    for(int i = 1;i <= 3;++i) e = e*p%mod;
                    ans = (ans+e)%mod;
                }
                else if(a[1] && !a[2] && !a[3]){
                    ans = (ans+p)%mod;
                }
                else if(!a[1] && a[2] && !a[3]){
                    ans = (ans+p*p%mod)%mod;
                }
                else if(!a[1]){
                    for(int k = 4;k <= 6;++k){
                        ll e = 1;
                        for(int i = 1;i <= k;++i) e = e*p%mod;
                        ans = (ans+e)%mod;
                    }
                }
                else if(!a[2]){
                    ll e = 1;
                    for(int i = 1;i <= 4;++i) e = e*p%mod;
                    ans = (ans+e)%mod;
                }
                else{//!a[3]
                    for(int k = 2;k <= 4;++k){
                        ll e = 1;
                        for(int i = 1;i <= e;++i) e = e*p%mod;
                        ans = (ans+e)%mod;
                    }
                }
                cout<<ans<<"\n";
                continue;
            }
        }
        return 0;
    }

    return 0;
}
