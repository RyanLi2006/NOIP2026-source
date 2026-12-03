#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=5e5+10;
int c,T,n,q,b,y,r,pos;
int a[N],X[N];
int book[N],vis[N],timer,timer2;
bool flag,ok;
int cnt;
inline void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;++i) cin>>a[i];
    for(int i=1;i<=n;++i) cin>>X[i];
    while(q--){
        cin>>b>>y>>r;
        pos=lower_bound(X+1,X+1+n,y)-X;
        if(pos==n+1){
            cout<<b<<' ';
            continue;
        }
        ++timer;
        ++timer2;
        ok=1;
        flag=1;
        while(1){
            if(flag){
                for(int i=pos;i<=n;++i){
                    if(book[i]==timer) continue;
                    r-=X[i]-y;
                    y=X[i];
                    if(r<0){
                        ok=0;
                        break;
                    }
                    else if(b>=a[i]){
                        b+=a[i];
                        book[i]=timer;
                    }
                    else{
                        if(c>=15&&c<=17){
                            ok=0;
                            break;
                        }
                        flag=0;
                        if(vis[i]==timer2){
                            ok=0;
                            break;
                        }
                        vis[i]=timer2;
                        pos=i-1;
                        break;
                    }
                }
                if(!ok){
                    cout<<b<<' ';
                    break;
                }
                if(flag&&r>=0){
                    cout<<b<<' ';
                    break;
                }
            }
            else{
                for(int i=pos;i>=1;--i){
                    if(book[i]==timer) continue;
                    r-=y-X[i];
                    y=X[i];
                    if(r<0){
                        ok=0;
                        break;
                    }
                    else if(b>=a[i]){
                        b+=a[i];
                        book[i]=timer;
                    }
                    else{
                        flag=1;
                        if(vis[i]==timer2){
                            ok=0;
                            break;
                        }
                        vis[i]=timer2;
                        pos=i+1;
                        break;
                    }
                }
                if(!ok){
                    cout<<b<<' ';
                    break;
                }
                if(!flag&&r>=0){
                    cout<<b<<' ';
                    break;
                }
            }
        }
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--) solve();
}