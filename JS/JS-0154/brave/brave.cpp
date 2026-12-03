#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 100005
#define MANX MAXN
#define pii pair<int,int>
namespace ylf{ void cat(); }
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T=1;
    cin>>c>>T;
    while(T--) ylf::cat();
    return 0;
}

namespace ylf{
    void cat(){
        int n,q;
        cin>>n>>q;
        vector<int> a(n+2),pos(n+1),need(n+1),pre(n+1);
        for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>pos[i];
        a[0]=1e18,a[n+1]=1e18;
        while(q--){
            int b,y,rr;
            cin>>b>>y>>rr;
            int ps=lower_bound(pos.begin()+1,pos.end(),y)-pos.begin();
            int l=ps,r=ps,dir=1,fail=0,tt=0;
            rr-=pos[ps]-y;
            if(a[ps]>b) l--;
            if(ps>n){
                cout<<b<<" ";
                continue;
            }
            while(1){
                //cout<<ps<<":"<<b<<":"<<rr<<",";
                if(ps>n){
                    cout<<b<<" ";
                    break;
                }
                if(ps<1){
                    cout<<b<<" ";
                    break;
                }
                if(dir==1){
                    rr-=abs(pos[ps]-pos[r]);
                    if(rr<0){
                        cout<<b<<" ";
                        break;
                    }
                    ps=r;
                    if(a[r]<=b){
                        b+=a[r];
                        r++;
                        fail=0;
                    }
                    else{
                        fail++;
                        dir=-1;
                    }
                }
                else if(dir==-1){
                    rr-=abs(pos[ps]-pos[l]);
                    if(rr<0){
                        cout<<b<<" ";
                        break;
                    }
                    ps=l;
                    if(a[l]<=b){
                        b+=a[l];
                        l--;
                        fail=0;
                    }
                    else{
                        fail++;
                        dir=1;
                    }
                }
                if(fail>=4){
                    cout<<b<<" ";
                    break;
                }
                tt++;
            }
        }
        cout<<"\n";
    }
}