#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e4+5;
struct monster{
    int a;
    int x;
};
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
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
        while (q--){
            int pa,px,l,pi,ml,mr;
            cin>>pa>>px>>l;
            int wkd=0,f=1;
            bool ed=0;
            if (px>mon[n].x) {
                cout<<pa<<" ";
                ed=1;
            }
            if (ed) continue;
            if (px<mon[1].x){
                pi=1;ml=1;mr=1;
                if (mon[1].x-px<l){
                    cout<<pa<<" ";
                    ed=1;
                }else{
                   if(pa>=mon[1].a){
                            pa+=mon[1].a;
                            ism[1]=0;
                        }
                        else{
                            mr=0;
                            f=-1;
                        }
                }
            }
            if (ed) continue;
            for(int i=1;i<=n;i++){
                if (mon[i].x<px&&px<mon[i+1].x){
                    wkd=mon[i+1].x-px;
                    if (wkd>l){
                        cout<<pa<<" ";
                        ed=1;
                    } else if (wkd==l){
                        if(pa>=mon[i+1].a) pa+=mon[i+1].a;
                        cout<<pa<<" ";
                        ed=1;
                    } else {
                        ml=i+1;mr=i+1;
                        if(pa>=mon[i+1].a){
                            pa+=mon[i+1].a;
                            ism[i+1]=0;
                        }
                        else{
                            mr=i;
                            f=-1;
                        }
                    }
                    pi=i+1;break;
                }
            }
            if (ed) continue;
            while(wkd<=l){
                int na=mon[pi].a,nx=mon[pi].x,nta=mon[pi+f].a,ntx=mon[pi+f].x;
                wkd+=abs(ntx-nx);
                pi=pi+f;
                if (wkd>l) {
                    if (mr<ml) cout<<pa+0<<" ";
                    else{
                        cout<<qz[mr]-qz[ml-1]+pa<<" ";
                    }
                    ed=1;break;
                }
                if (!ism[pi]) continue;
                if(pa>=nta){
                    if(f==1) mr++;
                    if(f==-1) ml--;
                } else{
                    f*=-1;
                }
            }

            if(ed) continue;
        }
        cout<<"\n";
    }

    return 0;
}
