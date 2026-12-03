#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,r,ll,rr,a[555555],x[555555],qzh[555555],cc[555555];
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            rr=upper_bound(x+1,x+n+1,y)-x,ll=rr-1;
            while(r>=0){
                for(int i=rr;r>=0;i++){
                    if(i==n+1){
                        r=-1;
                        break;
                    }r-=(x[i]-y),y=x[i],rr=i;
                    if(r<0) break;
                    if(b<a[i]) break;
                    else b+=a[i];
                }for(int i=ll;r>=0;i--){
                    if(i==0){
                        r=-1;
                        break;
                    }r-=(y-x[i]),y=x[i],ll=i;
                    if(r<0) break;
                    if(b<a[i]) break;
                    else b+=a[i];
                }if(b<a[ll]&&b<a[rr]) break;
            }cout<<b<<' ';
        }cout<<'\n';
    }return 0;
}
