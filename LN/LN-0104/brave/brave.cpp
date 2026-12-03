#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,t;
int n,q;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        vector<ll> a(n),x(n),xx(n);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>x[i],xx[n-1-i]=x[i]*-1;
        while(q--){
            ll b,y;
            ll r;
            cin>>b>>y>>r;
            if(y>=x[n-1]){
                cout<<b<<" ";
                continue;
            }
            vector<bool> vis1(n,0),vis0(n,0);
            bool cur=true;
            vector<int> cnt(n,0);
            while(r+1){
                if(cur){
                    if(y>=x[n-1]) break;
                    ll p=lower_bound(x.begin(),x.end(),y)-x.begin();
                    if(r+y>=x[p]){
                        r-=(x[p]-y+1);
                        y=x[p]+1;
                        if(vis1[p]) continue;
                        if(b>=a[p]){
                            vis1[p]=1;
                            vis0[n-1-p]=1;
                            b+=a[p];
                        }
                        else{
                            cnt[p]++;
                            if(cnt[p]>=2) break;
                            cur=false;
                            y-=2;
                            y*=-1;
                        }
                    }
                    else break;
                }
                else{
                    if(y>=xx[n-1]) break;
                    ll p=lower_bound(xx.begin(),xx.end(),y)-xx.begin();
                    if(r+y>=xx[p]){
                        r-=(xx[p]-y+1);
                        y=xx[p]+1;
                        if(vis0[p]) continue;
                        if(b>=a[n-1-p]){
                            vis0[p]=1;
                            vis1[n-1-p]=1;
                            b+=a[n-1-p];
                        }
                        else{
                            cnt[n-p-1]++;
                            if(cnt[n-p-1]>=2) break;
                            cur=true;
                            y-=2;
                            y*=-1;
                        }
                    }
                    else break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
