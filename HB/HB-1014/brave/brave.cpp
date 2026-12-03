#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,lf,rt,stop_cnt;
long long a[500005],x[500005],b,y,r;
bool fc;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        x[0]=-1e18,x[n+1]=1e18;
        while(q--){
            cin>>b>>y>>r;
            lf=lower_bound(x+1,x+n+1,y)-x-1;
            rt=lower_bound(x+1,x+n+1,y)-x;
            fc=1;
            stop_cnt=0;
            while(1){
                if(fc){
                    if(rt==n+1) break;
                    r-=x[rt]-y;
                    if(r<0) break;
                    y=x[rt];
                    if(b>=a[rt]){
                        b+=a[rt];
                        rt++;
                        stop_cnt=0;
                    }
                    else{
                        fc^=1;
                        stop_cnt++;
                    }
                }
                else{
                    if(rt==0) break;
                    r-=y-x[lf];
                    if(r<0) break;
                    y=x[lf];
                    if(b>=a[lf]){
                        b+=a[lf];
                        lf--;
                        stop_cnt=0;
                    }
                    else{
                        fc^=1;
                        stop_cnt++;
                    }
                }
                if(stop_cnt>=2) break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}