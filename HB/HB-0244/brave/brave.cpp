#include<bits/stdc++.h>
using namespace std;
constexpr int N = 5e5 + 10;
int c,T,n,q,b,y,r,a[N],x[N],L[N],R[N],f[N];
#define mid (l+r>>1)
int find(int X,int l=1,int r=n,int t=-1){
    while(l<=r){
        // cout<<l<<' '<<r<<' '<<mid<<' '<<t<<'\n';
        if(x[mid]>=X) t=mid,r=mid-1;
        else l=mid+1;
    }
    return t;
}
signed main(){
    ios::sync_with_stdio(false),cin.tie(0);
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) cin>>x[i];
        while(q--){
            cin>>y>>b>>r;
            for(int i=1;i<=n;++i) L[i]=i-1,R[i]=i+1,f[i]=0;
            int st=find(b),fl=1;
            // cout<<"ST="<<st<<' ';
            if(st==-1){cout<<y<<' ';continue;}
            r-=(x[st]-b);
            while(r>=0 && 1<=st && st<=n){
                if(a[st]<=y) y+=a[st],R[L[st]]=R[st],L[R[st]]=L[st]; else if(f[st]) break; else fl^=1,f[st]=1;
                // cout<<st<<' '<<fl<<' '<<y<<'\n';
                if(fl) r-=(x[R[st]]-x[st]),st=R[st]; else r-=(x[st]-x[L[st]]),st=L[st];
            }
            cout<<y<<' ';
        }
        cout<<'\n';
    }
    return 0;
}