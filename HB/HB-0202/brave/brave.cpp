#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005];
bool is[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        x[n+1]=100000000000000000;
        x[0]=100000000000000000;
        while(q--){
            long long b,y,r;
            cin>>b>>y>>r;
            int u=1,flag=1;
            while(y>x[u])u++;
            r-=x[u]-y;
            while(r>0){
                if(b>=a[u])is[u]=1,b+=a[u];
                else flag=-1;
                u+=flag;
                r-=fabs(x[u]-x[u-flag]);
                while(is[u]&&r>0)u+=flag,r-=fabs(x[u]-x[u-flag]);
            }
            if(r==0)if(b>=a[u]&&!is[u])b+=a[u];
            cout<<b<<' ';
            fill(is+1,is+n+1,0);
        }
        cout<<"\n";
    }
    return 0;
}
