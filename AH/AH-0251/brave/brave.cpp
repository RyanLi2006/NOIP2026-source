#include<bits/stdc++.h>
using namespace std;
struct rt{
    long long x,z;
}a[1010];
const bool cmp(const rt a,const rt b){
    return a.x<b.x;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    int c,t,n,q;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i].z;
        for(int i=1;i<=n;i++) cin>>a[i].x;
        sort(a+1,a+1+n,cmp);
        for(int i=1;i<=q;i++){
            cin>>b>>d>>k;
            long long ans=0;
            for(int i=1;i<=n;i++) ans+=a[i].z;
            cout<<ans<<"\n";
        }
    }
    return 0;
}
