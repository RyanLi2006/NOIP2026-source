#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,a[500005],x[500005],xq[500005],sum[500005],b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            xq[i]=max(a[i]-sum[i-1],xq[i-1]);
            sum[i]=a[i]+sum[i-1];
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            int pos=lower_bound(x+1,x+n+1,y+r)-x;
            if(x[pos]>y+r) pos--;
            int i=upper_bound(xq+1,xq+pos,b)-xq;
            if(b<xq[i]) i--;
            cout<<b+sum[i]<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
