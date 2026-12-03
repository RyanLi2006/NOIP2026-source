#include<bits/stdc++.h>
#define IOS ios::sync_with_stdio(0),cin.tie(0)
#define ll long long
using namespace std;

const ll N=5e5+5;
ll a[N],x[N];
bool vis[N];

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    IOS;
    ll C,T;
    cin>>C>>T;
    while(T--) {
        ll n,q;
        cin>>n>>q;
        for(ll i=1;i<=n;++i) cin>>a[i];
        for(ll i=1;i<=n;++i) cin>>x[i];
        while(q--) {
            ll b,y,r,yy;
            cin>>b>>y>>r;

            for(ll i=1;i<=n;++i) {
                vis[i]=false;
            }

            for(ll i=1;i<=n;++i) {
                if(x[i]>y) {
                    yy=i;
                    break;
                }
            }
            
            if(y>x[n]) {
                cout<<b<<" ";
                continue;
            }

            bool L=false;
            ll cnt=0,last=0;
            while(r>0) {
                if(x[yy]==y) {
                    cout<<b<<" ";
                    break;
                }
                if(cnt-last>10) {
                    cout<<b<<" ";
                    break;
                }
                cnt++;
                if(!L) {
                    if(r+y>=x[yy]) {
                        r-=x[yy]-y;
                        y=x[yy];
                        if(b>=a[yy]) {
                            last=cnt;
                            b+=a[yy];
                            vis[yy]=true;
                            for(ll i=1;i<=n;++i) {
                                if(x[i]>y && !vis[i]) {
                                    yy=i;
                                    break;
                                }
                            }
                        }
                        else {
                            L=true;
                            for(ll i=n;i>=1;--i) {
                                if(x[i]<y && !vis[i]) {
                                    yy=i;
                                    break;
                                }
                            }
                        }
                    }
                    else {
                        cout<<b<<" ";
                        break;
                    }
                }
                else {
                    if(r+x[yy]>=y) {
                        r-=y-x[yy];
                        y=x[yy];
                        if(b>=a[yy]) {
                            last=cnt;
                            b+=a[yy];
                            vis[yy]=true;
                            for(ll i=n;i>=1;--i) {
                                if(x[i]<y && !vis[i]) {
                                    yy=i;
                                    break;
                                }
                            }
                        }
                        else {
                            L=false;
                            for(ll i=1;i<=n;++i) {
                                if(x[i]>y && !vis[i]) {
                                    yy=i;
                                    break;
                                }
                            }
                        }
                    }
                    else {
                        cout<<b<<" ";
                        break;
                    }
                }
                if(r<=0) cout<<b<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}