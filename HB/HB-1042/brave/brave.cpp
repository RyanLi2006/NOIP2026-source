#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll C,T,n,q,b,y,r;
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave10.in","r",stdin);
    //freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        vector<ll> a(n+3),x(n+3);
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            ll rt=upper_bound(x.begin()+1,x.begin()+n+1,y)-x.begin(),lt;lt=rt-1;
            bool o=1,b1=0,b2=0;
            while(r){
                if(o){
                    if(rt<=n&&x[rt]-y<=r){
                        r-=(x[rt]-y),y=x[rt];
                        if(b>=a[rt]) b+=a[rt++],b1=0;
                        else o=!o,b1=1;
                    }else break;
                }else{
                    if(lt>=1&&y-x[lt]<=r){
                        r-=(y-x[lt]),y=x[lt];
                        if(b>=a[lt]) b+=a[lt--],b2=0;
                        else o=!o,b2=1;
                    }else break;
                }
                if(b1&&b2) break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
