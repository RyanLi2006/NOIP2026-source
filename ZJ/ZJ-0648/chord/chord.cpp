#include<bits/stdc++.h>
using namespace std;
#define int long long 
void solve(){
    int x,y;
    cin>>x>>y;
    if(y<x)swap(x,y);
    if(x==y)return cout<<x<<"\n",void();
    int tmp=y-x;
    int ans=5e18;
    for (int i=1;i*i<=tmp;i++)
    if(tmp%i==0){
        int t=i;
        int xx=x/t*t;
        if(xx<x)xx+=t;
        int yy=y/t*t;
        if(yy<y)yy+=t;
        ans=min(ans,xx/t*yy);
        t=tmp/i;
        xx=x/t*t;
        if(xx<x)xx+=t;
        yy=y/t*t;
        if(yy<y)yy+=t;
        ans=min(ans,xx/t*yy);
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int cid,T;
    cin>>cid>>T;
    while(T--)solve();
}