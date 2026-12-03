#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t;
int n,q,m;
int a[N],x[N],s[N];
int sz[N],jz[N];
int zs[N],zj[N];
struct BB{
int b,y,r;
}B[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        s[0]=0;
        for(int i=1;i<=n;++i)cin>>a[i],s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        for(int i=1;i<=n;++i){
            if(a[i]<a[sz[i-1]])sz[i]=sz[i-1];
            else sz[i]=i;
            zs[i]=a[sz[i]];
        }
        for(int i=n;i>=1;--i){
            if(a[i]<a[jz[i+1]])jz[i]=jz[i+1];
            else jz[i]=i;
            zj[i]=-a[jz[i]];
        }
        for(int i=1;i<=q;++i){
            cin>>B[i].b>>B[i].y>>B[i].r;
            int L=lower_bound(zj+1,zj+n+1,-B[i].b)-zj;
            int R=upper_bound(zs+1,zs+n+1,B[i].b)-zs-1;
            int pos=lower_bound(x+1,x+n+1,B[i].b)-x;
            //cerr<<"info: "<<L<<' '<<R<<' '<<pos<<endl;
            if(R>=pos+1){
                int RR=upper_bound(x+1,x+n+1,B[i].y+B[i].r)-x-1;
                RR=min(RR,R);
                B[i].r-=2*(x[RR]-B[i].y);
                B[i].b+=s[RR]-s[pos-1];
            }
            if(L<=pos&&B[i].r>0){
                int LL=lower_bound(x+1,x+n+1,B[i].y-B[i].r)-x;
                LL=max(LL,L);
                B[i].b+=s[pos]-s[LL-1];
            }
            cout<<B[i].b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
//Das A.F.O. HH
