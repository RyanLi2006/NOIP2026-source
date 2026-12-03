#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=500005;
int a[maxn],x[maxn],nxt[maxn],pre[maxn];
bool mark[maxn];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=0;i<=3*n;i++){
            nxt[i]=i+1;
            pre[i]=i-1;
            mark[i]=false;
        }
        for(int i=1;i<=n;i++)
            cin>>a[i];
        a[0]=a[n+1]=1e18;
        for(int i=1;i<=n;i++)
            cin>>x[i];
        while(q--){
            for(int i=0;i<=3*n;i++){
                nxt[i]=i+1;
                pre[i]=i-1;
                mark[i]=false;
            }
            int b,y,r;
            cin>>b>>y>>r;
            int st=lower_bound(x+1,x+n+1,y)-x;
            int dir=1,tot=0;
            bool w=true;
            if(x[st]-y>r || x[st]-y<0){
                cout<<b<<' ';
                continue;
            }
            r-=(x[st]-y);
            if(b>=a[st]){
                b+=a[st];
                tot++;
                pre[nxt[st]]=pre[st];
                nxt[pre[st]]=nxt[st];
            }
            else{
                dir=-1;
                w=false;
            }
            while(r>0){
                if((b<a[pre[st]] && b<a[nxt[st]]) || tot==n)
                    break;
                int tgt=-1;
                if(dir==1)
                    tgt=nxt[st];
                else
                    tgt=pre[st];
                if(tgt==n+1 || tgt==0 || r<abs(x[tgt]-x[st]))
                    break;
                r-=abs(x[tgt]-x[st]);
                if(b>=a[tgt]){
                    b+=a[tgt];
                    mark[tgt]=true;
                    if(dir==1)
                        pre[tgt]=w?pre[st]:st;
                    else
                        nxt[tgt]=w?nxt[st]:st;
                    tot++;
                    w=true;
                }
                else{
                    dir=-dir;
                    if(w==false)
                        break;
                    w=false;
                    if(dir==1)
                        nxt[tgt]=nxt[st];
                    else
                        pre[tgt]=pre[st];
                }
                st=tgt;
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
/*
2 6
1 2
-1 0
17 1000000000 2147483649
17 1000000000 1000000000000000
18 1000000000 1
18 1000000000 1000
18 1000000000 1001
18 1000000000 2147483647
29 29 29 28 29 64
*/
