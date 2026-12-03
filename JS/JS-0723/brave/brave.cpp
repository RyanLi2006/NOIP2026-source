#include<bits/stdc++.h>
using namespace std;
int main(){
    #ifndef PSD
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    #endif // PSD
    cin.tie(nullptr)->sync_with_stdio(false);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        vector<int> x(n+1),a(n+1);
        vector<long long> sum(n+1);
        for(int i=1;i<=n;++i)
            cin>>a[i],sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        while(q--){
            long long b,y,r;
            cin>>b>>y>>r;
            //if(y<x[1]){continue;}
            bool dir=1;
            int t=lower_bound(x.begin()+1,x.end(),y)-x.begin();
            if(t==n+1){
                cout<<b<<' ';
                continue;
            }
            int L=t,R=t-1;
            r-=x[t]-y;
            if(r==0&&b>=a[t])b+=a[t];
            while(r>0){
                if(R<n&&b<a[R+1]&&L>1&&b<a[L-1])break;
                if(dir){
                    int i=R+1;
                    for(;i<=n&&
                        x[i]-x[R+1]<=r&&
                        b>=a[i];i++)b+=a[i];
                    if(i>=n+1)break;
                    if(b<a[i]||x[i]-x[R+1]>r)--i;
                    dir=!dir,r-=x[i]-x[R+1]+x[R=i]-x[L-1];
                }
                else{
                    int i=L-1;
                    for(;i>0&&
                        x[L-1]-x[i]<=r&&
                        b>=a[i];i--)b+=a[i];
                    if(i<=0)break;
                    if(x[L-1]-x[i]>r||b<a[i])++i;
                    dir=!dir,r-=x[L-1]-x[i]+x[R+1]-x[L=i];
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
// I would say this code is completely useless
