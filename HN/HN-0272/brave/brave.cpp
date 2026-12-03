#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[500005],x[500005];
int b,y,r,zb;
int main(){
    //freopen("brave.in","r",stdin);
    //freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            cin>>b>>y>>r;
            if(y>x[n]) cout<<b<<" ";
            else{
                for(int i=1;i<=n;i++) if(x[i]-y>=0) x[zb]=x[i];
                while(n--){
                    r=r-abs(x[zb]-y);
                    if(b>=a[zb]&&a[zb]!=0){
                        b=b+a[zb];
                        a[zb]=0;
                        y=x[zb];
                        zb=zb+1;
                    }
                }
                if(zb>n||zb<1) cout<<b; break;
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
