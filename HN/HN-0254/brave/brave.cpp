#include<bits/stdc++.h>
using namespace std;
const int MAXN=600001;
struct monster{
    int atk;//攻击力
    int p;//位置
    int l,la;//左侧怪物 编号 距离 攻击力
    long long lx;
    int r,ra;//右侧怪物 编号 距离 攻击力
    long long rx;
}m[MAXN],tmp[MAXN];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int C,T;
    cin>>C>>T;
    int n,q;
    long long b,y,r;
    long long lx,rx;
    int L,R;
    int la,ra;
    for(int i=1;i<=T;i++){
        cin>>n>>q;
        for(int j=1;j<=n;j++){
            cin>>m[j].atk;
        }
        for(int j=1;j<=n;j++){
            cin>>m[j].p;
            if(j==1){
                m[1].l=0;
                m[1].lx=0;
                m[1].la=0;
            }
            else{
                m[j].l=j-1;
                m[j].lx=m[j].p-m[j-1].p;
                m[j].la=m[j-1].atk;
                m[j-1].r=j;
                m[j-1].rx=m[j].p-m[j-1].p;
                m[j-1].ra=m[j].atk;
            }
            if(j==n){
                m[n].r=0;
                m[n].rx=0;
                m[n].ra=0;
            }
        }
        for(int j=1;j<=q;j++){
            memcpy(m,tmp,sizeof(m));
            lx=0,rx=0;
            L=0,R=0;
            la=0;ra=0;
            cin>>b>>y>>r;
            for(int k=1;k<=n;k++){
                if(k==1&&y<tmp[1].p){
                    lx=0,rx=tmp[1].p-y;
                    L=0,R=1;
                    la=0,ra=tmp[1].atk;
                }
                else if(k==n&&y>tmp[n].p){
                    lx=y-tmp[n].p,rx=0;
                    L=n,R=0;
                    la=tmp[n].atk,ra=0;
                }
                else if(tmp[k].p<y&&y<tmp[k+1].p){
                    lx=y-tmp[k].p,rx=tmp[k+1].p-y;
                    L=k,R=k+1;
                    la=tmp[k].atk,ra=tmp[k+1].atk;
                }
            }
            int t=0;
            bool to=1;
            while(t<=r){
                if((to&&R==0)||((!to)&&L==0)||(la>b&&ra>b)){
                    break;
                }
                if(to){
                    t+=rx;
                    lx+=rx;
                    rx=0;
                    if(b>=ra){
                        b+=ra;
                        if(R!=n){
                            tmp[tmp[R].r].l=L;
                            tmp[tmp[R].r].lx+=lx;
                            tmp[tmp[R].r].la=la;
                        }
                        if(R!=1){
                            tmp[tmp[R].l].r=tmp[R].r;
                            tmp[tmp[R].l].rx=tmp[R].rx;
                            tmp[tmp[R].l].ra=tmp[R].ra;
                        }
                        ra=tmp[R].ra;
                        rx=tmp[R].rx;
                        R=tmp[R].r;
                    }
                    else{
                        to=0;
                    }
                }
                else{
                    t+=lx;
                    rx+=lx;
                    lx=0;
                    if(b>=la){
                        b+=la;
                        if(L!=1){
                            tmp[tmp[L].l].r=R;
                            tmp[tmp[L].l].rx+=rx;
                            tmp[tmp[L].l].ra=ra;
                        }
                        if(L!=n){
                            tmp[tmp[L].r].l=tmp[L].l;
                            tmp[tmp[L].r].lx=tmp[L].lx;
                            tmp[tmp[L].r].la=tmp[L].la;
                        }
                        la=tmp[L].la;
                        lx=tmp[L].lx;
                        L=tmp[L].l;
                    }
                    else{
                        to=1;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }

    return 0;
}
