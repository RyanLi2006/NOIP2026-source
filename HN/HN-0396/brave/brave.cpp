#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,q,a[500005],x[500005],s[500005],Max[500005];
void work(){
    cin>>n>>q;
    Max[0]=-1e18;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
        Max[i]=max(Max[i-1],a[i]-s[i-1]);
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        if(y<=x[1]){
            int id=min(upper_bound(Max+1,Max+1+n,b)-Max,upper_bound(x+1,x+1+n,y+r)-x)-1;
            cout<<b+s[id]<<" ";
        }
    }
    cout<<"\n";
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>T>>T;
    while(T--){
        work();
    }
    return 0;
}