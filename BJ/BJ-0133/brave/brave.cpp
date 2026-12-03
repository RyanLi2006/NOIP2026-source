// Wyh is extremely cute!
// I love Wyh!
#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int maxn=5e5+10;
const int inf=5e18;
int c,T,n,q;
struct node{
    int x,pos;
}a[maxn];
int pre[maxn],lg[maxn];
int f[maxn][23][2];// 0 go left, 1 go right
inline void init(){
    lg[1]=0;
    for(int i=2;i<=5e5;i++)lg[i]=lg[i/2]+1;
}
inline void ipt(){
    scanf("%lld%lld",&n,&q);
    // printf("n = %lld\n",n);
    // printf("q = %lld\n",q);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i].x);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i].pos);
    // printf("Okay!");
}
// 2 pointer
inline void solve1(){
    while(q--){
        int b,y,t;
        scanf("%lld%lld%lld",&b,&y,&t);
        if(y>a[n].pos){
            printf("%lld",b);
            if(q)printf(" ");
            continue;
        }
        int l=1,r=n,pl,pr,dir=1;
        while(l<=r){
            int mid=l+r>>1;
            if(a[mid].pos>y){
                pl=mid;
                r=mid-1;
            }
            else l=mid+1;
        }
        pr=pl-1;
        bool flag=false,fg=false;
        while(pl!=0||pr!=n+1){
            // printf("= %lld %lld\n",pl,pr);
            int u;
            if(dir)u=pr+1;
            else u=pl-1;
            // printf("u = %lld\n",u);
            if(u==n+1||u==0)break;
            int tm=abs(a[u].pos-y);
            if(tm>t)break;
            t-=tm,y=a[u].pos;
            if(b>=a[u].x){
                b+=a[u].x;
                if(dir)++pr;
                else --pl;
                flag=false;
            }
            else {
                if(flag){
                    printf("%lld",b);
                    if(q)printf(" ");
                    fg=true;
                    break;
                }
                dir=(dir^1);
                flag=true;
            }
        }
        if(!fg){
            printf("%lld",b);
            if(q)printf(" ");
        }
    }
}
// maximum jump step = 30
inline void solve2(){
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i].x;
    while(q--){
        int b,y,t;
        scanf("%lld%lld%lld",&b,&y,&t);
        if(y>a[n].pos){
            printf("%lld",b);
            if(q)printf(" ");
            continue;
        }
        int l=1,r=n,pl,pr,dir=1;
        while(l<=r){
            int mid=l+r>>1;
            if(a[mid].pos>y){
                pl=mid;
                r=mid-1;
            }
            else l=mid+1;
        }
        pr=pl-1;
        bool flag=false,fg=false;
        while(pl!=0||pr!=n+1){
            if(b>=30)break;
            // printf("= %lld %lld\n",pl,pr);
            int u;
            if(dir)u=pr+1;
            else u=pl-1;
            // printf("u = %lld\n",u);
            if(u==n+1||u==0)break;
            int tm=abs(a[u].pos-y);
            if(tm>t){
                printf("%lld",b);
                if(q)printf(" ");
                fg=true;
                break;
            }
            t-=tm,y=a[u].pos;
            if(b>=a[u].x){
                b+=a[u].x;
                if(dir)++pr;
                else --pl;
                flag=false;
            }
            else {
                if(flag){
                    printf("%lld",b);
                    if(q)printf(" ");
                    fg=true;
                    break;
                }
                dir=(dir^1);
                flag=true;
            }
        }
        // two divide
        if(!fg){
            int u;
            if(dir)u=pr+1;
            else u=pl-1;
            if(dir){
                if(u<=n){
                    l=u,r=n;
                    int op=u-1;
                    while(l<=r){
                        int mid=l+r>>1;
                        if(a[mid].pos-y<=t){
                            op=mid;
                            l=mid+1;
                        }
                        else r=mid-1;
                    }   
                    b+=pre[op]-pre[u-1];
                }
            }
            else{
                if(u>=1){
                    l=1,r=u;
                    int op=u+1;
                    while(l<=r){
                        int mid=l+r>>1;
                        if(y-a[mid].pos<=t){
                            op=mid;
                            r=mid-1;
                        }
                        else l=mid+1;
                    }   
                    b+=pre[u]-pre[op-1];
                }
            }
            printf("%lld",b);
            if(q)printf(" ");
        }
    }
}
inline void solve3(){
    for(int i=0;i<=n+1;i++){
        for(int j=0;j<=21;j++)f[i][j][0]=inf,f[i][j][1]=inf;
    }
    for(int i=1;i<=n;i++)f[i][0][0]=a[i].x,f[i][0][1]=a[i].x,pre[i]=pre[i-1]+a[i].x;
    for(int j=1;j<=lg[n];j++){
        for(int i=1;i<=n-(1<<j)+1;i++)f[i][j][1]=max(f[i][j-1][1],f[i+(1<<(j-1))][j-1][1]-pre[i+(1<<(j-1))-1]+pre[i-1]);
        for(int i=(1<<j);i<=n;i++)f[i][j][0]=max(f[i][j-1][0],f[i-(1<<(j-1))][j-1][0]-pre[i]+pre[i-(1<<(j-1))]);
    }
    // printf("Wyh :\n");
    // for(int i=1;i<=n;i++){
    //     for(int j=0;j<=lg[i];j++)printf("%lld ",f[i][j][0]);
    //     printf("\n");
    // }
    // printf("end!");
    while(q--){
        int b,y,t;
        scanf("%lld%lld%lld",&b,&y,&t);
        if(y>a[n].pos){
            printf("%lld",b);
            if(q)printf(" ");
            continue;
        }
        int l=1,r=n,pl,pr,dir=1;
        while(l<=r){
            int mid=l+r>>1;
            if(a[mid].pos>y){
                pl=mid;
                r=mid-1;
            }
            else l=mid+1;
        }
        pr=pl-1;
        bool flag=false,fg=false;
        while(pl!=0||pr!=n+1){
            // printf("= %lld %lld\n",pl,pr);
            int u;
            if(dir)u=pr;
            else u=pl;
            // printf("u = %lld\n",u);
            if(u==n||u==1)break;
            if(dir){
                for(int i=lg[n-u+1];i>=0;i--){
                    if(u+(1<<i)>n)continue;
                    if(b>=f[u+1][i][1]){
                        int tm=a[u+(1<<i)].pos-y;
                        if(t>=tm){
                            t-=tm;
                            b+=pre[u+(1<<i)]-pre[u];
                            u+=(1<<i);
                            y=a[u].pos;
                        }
                    }
                }
                if(pr!=u)flag=false;
                pr=u;
                if(pr!=n&&t>=a[pr+1].pos-y){
                    t-=(a[pr+1].pos-y);
                    y=a[pr+1].pos;
                    if(flag){
                        fg=true;
                        printf("%lld",b);
                        if(q)printf(" ");
                        break;
                    }
                    dir=(dir^1);
                    // printf("pr = %lld\n",pr);
                    flag=true;
                }
                else break;
            }
            else{
                for(int i=lg[u-1];i>=0;i--){
                    if(u-(1<<i)<1)continue;
                    if(b>=f[u-1][i][0]){
                        // printf("i = %lld\n",i);
                        int tm=y-a[u-(1<<i)].pos;
                        if(t>=tm){
                            // printf("i = %lld %lld\n",i,pre[u-1]-pre[u-(1<<i)-1]);
                            t-=tm;
                            b+=pre[u-1]-pre[u-(1<<i)-1];
                            u-=(1<<i);
                            y=a[u].pos;
                        }
                    }
                }
                if(pl!=u)flag=false;
                pl=u;
                if(pl!=1&&t>=y-a[pl-1].pos){
                    t-=(y-a[pl-1].pos);
                    y=a[pl-1].pos;
                    if(flag){
                        fg=true;
                        printf("%lld",b);
                        if(q)printf(" ");
                        break;
                    }
                    dir=(dir^1);
                    flag=true;
                }
                else break;
            }
        }
        if(!fg){
            printf("%lld",b);
            if(q)printf(" ");
        }
    }
}
inline void I_love_Wyh(){
    printf("Wyh is extremely cute!\n");
    printf("I love Wyh!");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    init();
    scanf("%lld%lld",&c,&T);
    // printf("== %lld %lld\n",c,T);
    while(T--){
        ipt();
        // solve3();
        if(c<=9)solve1();
        else if(c>=10&&c<=12)solve2();
        else solve3();
        printf("\n");
    }

    return 0;
}