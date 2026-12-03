#include <bits/stdc++.h>
using namespace std;
#define int long long
const int M=114+5e5;
int a[M],xi[M],n,q,b,y,r,ps;
void solve(){
    int jk=b,rp=r,yk=y,fx=1,Lp=ps+1,Rp=ps,RLose=0,LLose=0,siju=0;
    bool u=0,shou=1;
    while(1){
        if(siju==2)break;
        if(fx==1){
            if(u==0)Rp++;
            if(Rp>n||abs(yk-xi[Rp])>rp)break;
            if(jk>=a[Rp]){
                siju=0;
                jk+=a[Rp];
                rp-=abs(yk-xi[Rp]);
                if(u==0)RLose+=abs(yk-xi[Rp]);else{
                    u=0;
                    RLose=abs(yk-xi[Rp]);
                }
                yk=xi[Rp];
            }else{
                siju++;
                fx=-1;
                if(u==0){
                    RLose+=abs(yk-xi[Rp]);
                    rp-=abs(yk-xi[Rp]);
                }
                yk=y;
                rp=rp-RLose;
                u=1;
            }
        }else{
            if(u==0||shou){
                Lp--;
                shou=0;
            }
            if(Lp==0||abs(yk-xi[Lp])>rp)break;
            if(jk>=a[Lp]){
                siju=0;
                jk+=a[Lp];
                rp-=abs(yk-xi[Lp]);
                if(u==0)LLose+=abs(yk-xi[Lp]);else{
                    u=0;
                    LLose=abs(yk-xi[Lp]);
                }
                yk=xi[Lp];
            }else{
                siju++;
                fx=1;
                if(u==0){
                    LLose+=abs(yk-xi[Lp]);
                    rp-=abs(yk-xi[Lp]);
                }
                yk=y;
                rp=rp-LLose;
                u=1;
            }
        }
    }
    cout<<jk<<" ";
}
signed main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>xi[i];
        while(q--){
            cin>>b>>y>>r;
            int L=1,R=n;
            ps=0;
            while(L<=R){
                int mid=(L+R)/2;
                if(y>xi[mid]){
                    ps=mid;
                    L=mid+1;
                }else{
                    R=mid-1;
                }
            }
            solve();
        }
        cout<<'\n';
    }
    return 0;
}
