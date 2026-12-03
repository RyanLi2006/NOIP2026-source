#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q;
long long a[N],x[N];
long long b,y,r;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            int vis[N]={0};
            int dir=1;
            int j=upper_bound(x+1,x+n+1,y)-x;
            bool f1=true,f2=true;
            r-=(x[j]-y)*dir;
            while(r>=0&&j<=N&&j>=1){
                if(b>=a[j]){
                    y=x[j];
                    if(!vis[j]){
                        b+=a[j];
                        vis[j]=1;
                    }
                    j+=dir;
                    r-=(x[j]-y)*dir;
                }
                else{
                    if(dir>0) f1=false;
                    else if(dir<0) f2=false;
                    dir=0-dir;
                    j+=dir;
                }
                if(!f1&&!f2) break;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
