#include <bits/stdc++.h>
#define int long long
using namespace std;
struct enemy{
    int from,to;
}en[500005];
int n,q,a[500005],x[500005];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int fdsa,t;
    cin>>fdsa>>t;
    for(int asdf=1;asdf<=t;asdf++){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[n+1]=1e16;
        for(int i=1;i<=q;i++){
            for(int j=1;j<=n;j++){en[j].from=j-1;en[j].to=j+1;};
            int b,y,r,e=0;
            bool d=1;
            cin>>b>>y>>r;
            int st=lower_bound(x+1,x+n+1,y)-x;
            if(st==n+1||x[st]-y>r){cout<<b<<" ";continue;}
            r-=x[st]-y;
            if(a[st]>b) d=0,e=1;
            else{b+=a[st];en[en[st].to].from=en[st].from;en[en[st].from].to=en[st].to;}
            while(1){
                int next=(d?en[st].to:en[st].from);
                r-=abs(x[st]-x[next]);
                if(r<0) break;
                st=next;
                if(st==0||st==n+1) break;
                if(b>=a[st]){b+=a[st];e=0;en[en[st].to].from=en[st].from;en[en[st].from].to=en[st].to;}
                else{
                    if(e) break;
                    d=!d;
                    e=1;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
