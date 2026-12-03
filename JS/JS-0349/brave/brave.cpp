#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e4+5;
struct monster{
    int a;
    int x;
};
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        bool ism[MAXN];
        int qz[MAXN];
        monster mon[MAXN];
        memset(qz,0,sizeof(qz));
        memset(ism,0,sizeof(ism));

        int n,q;cin>>n>>q;
        for (int i=1;i<=n;i++) {
            cin>>mon[i].a;
            qz[i]=qz[i-1]+mon[i].a;
        }
        for (int i=1;i<=n;i++) {
            cin>>mon[i].x;
            ism[i]=1;
            //ret[mon[i].x+PREX]=i;
        }
    mon[0].a=0;mon[0].x=-1e9;
    mon[n+1].a=0;mon[n+1].x=1e9;
     while (q--){
            int pa,px,l,pi,ml,mr;
            cin>>pa>>px>>l;
            int wkd=0,f=1;
            bool ed=0;
            for(int i=0;i<=n;i++){
                if (mon[i].x<px&&px<mon[i+1].x){
                    ml=i+1;mr=i;
                    wkd+=mon[i+1].x-px;
                    pi=i+1;
                }
            }
            while(wkd<=l){
                int na=mon[pi].a,nx=mon[pi].x,nta=mon[pi+f].a,ntx=mon[pi+f].x;
                if (!ism[pi]) continue;
                if(pa>=na){
                    if(f==1) mr++;
                    if(f==-1) ml--;
                    ism[pi]=0;
                } else{
                    f*=-1;
                }
                wkd+=abs(ntx-nx);
                pi=pi+f;

            }
            if (mr<ml) cout<<pa+0<<" ";
            else{
                cout<<qz[mr]-qz[ml-1]+pa<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}
