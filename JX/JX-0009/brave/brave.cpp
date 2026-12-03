#include<bits/stdc++.h>
#define NOIP2026 using
#define RP namespace
#define PLUSPLUS std
NOIP2026 RP PLUSPLUS;
using ll=long long;
#define debug(x) cout<<"clock="<<clock()<<' '<<#x<<'='<<(x)<<'\n'
inline int rd(){int x=0,f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
inline ll rdll(){ll x=0;int f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
constexpr int N=5e5+5;
int l[N],r[N];
ll a[N],x[N],st[20][N],st2[20][N],pre[N],ans[N];
static inline ll qry(int L,int R){
    int p=__lg(R-L+1);
    return max(st[p][L],st[p][R-(1<<p)+1]);
}static inline ll qry2(int L,int R){
    int p=__lg(R-L+1);
    return max(st2[p][L],st2[p][R-(1<<p)+1]);
}
void solve(){// a gongjili x zuobiao
    int n=rd(),Q=rd();
    x[0]=-1e9-1,a[0]=LLONG_MAX;
    x[n+1]=1e9+1,a[n+1]=LLONG_MAX;
    for(int i=1;i<=n;++i)a[i]=rd(),pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;++i)x[i]=rd();
    for(int i=2;i<=n;++i)st[0][i]=a[i]-pre[i-1];
    for(int i=1;i<=19;++i)for(int j=2;j<=n-(1<<i)+1;++j)
        st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
    for(int i=1;i<n;++i)st2[0][i]=a[i]+pre[i];
    for(int i=1;i<=19;++i)for(int j=1;j<=n-1-(1<<i)+1;++j)
        st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
    for(int q=1;q<=Q;++q){
        ll b=rdll();
        int y=rd();
        ll r=rdll();
        //b chushigongjili y zuobiao r shixian
        int nxt=lower_bound(x+1,x+n+2,y)-x,L,R,pos;
        //pos=1 right pos=0 left
        if(nxt==n+1){ans[q]=b;continue;}
        if(a[nxt]<=b){
            r-=x[nxt]-y;
            if(r<0){ans[q]=b;continue;}
            b+=a[nxt];
            L=R=nxt;
            pos=1;
        }else if(nxt!=1&&a[nxt-1]<=b){
            r-=(x[nxt]-y+x[nxt]-x[nxt-1]);
            if(r<0){ans[q]=b;continue;}
            b+=a[nxt-1];
            L=R=nxt-1;
            pos=0;
        }else {ans[q]=b;continue;}
        

        // cout<<b<<' '<<L<<' '<<R<<' '<<r<<'\n';
        while(1){
            int lstL=L,lstR=R;
            int efl=R+1,efr=n,ans2=R;
            bool flag=0;
            if(pos==1){
                while(efl<=efr){
                    int mid=(efl+efr)>>1;
                    if(qry(R+1,mid)<=b-pre[R])ans2=mid,efl=mid+1;
                    else efr=mid-1;
                }R=upper_bound(x+L,x+ans2+1,r+x[L])-x-1;
                if(R>lstR)b+=pre[R]-pre[lstR];
                // debug(pre[R]-pre[lstR]);
                // debug(R),debug(lstR);
                if(R==n||R==1){ans[q]=b;break;}
                if(R!=ans2){ans[q]=b;break;}
                r-=x[R]-x[lstL]+((x[R+1]-x[R])<<1);
                if(r<0){ans[q]=b;break;}
                // cout<<b<<' '<<L<<' '<<R<<' '<<r<<'\n';
            }else pos=1,flag=1;
            efl=1,efr=L-1,ans2=L;
            while(efl<=efr){
                int mid=(efl+efr)>>1;
                if(qry2(mid,L-1)<=b+pre[L-1])ans2=mid,efr=mid-1;
                else efl=mid+1;
            }//debug(ans2),debug(R);
            L=lower_bound(x+ans2,x+R+1,x[R]-r)-x;
            // debug(L);
            if(L<lstL)b+=pre[lstL-1]-pre[L-1];
            // debug(pre[lstL-1]-pre[L-1]);
            if(L==n||L==1){ans[q]=b;break;}
            if(L!=ans2){ans[q]=b;break;}
            r-=x[R]-x[L]+((x[L]-x[L-1])<<1);
            if(r<0){ans[q]=b;break;}
            // cout<<b<<'-'<<L<<' '<<R<<' '<<r<<'\n';
            if(lstL==L&&lstR==R&&!flag){ans[q]=b;break;}
        }
    }//debug("kokoni");
    for(int i=1;i<=Q;++i)cout<<ans[i]<<" \n"[i==Q];
    // if(1){
    //     cout<<n<<' '<<Q<<'\n';
    //     for(int i=1;i<=n;++i)cout<<a[i]<<" \n"[i==n];
    //     for(int i=1;i<=n;++i)cout<<x[i]+<<" \n"[i==n];
    //     for(int i=1;i<=Q;++i)cout<<tmp1[i]<<' '<<tmp2[i]+101027426<<' '<<tmp3[i]<<'\n';
    //     exit(0);
    // }
}
/*
0 1
6 1
81 9 1 3 81 9
0 1 5 16 30 44
9 6 55

29 29 29 36 37 64


0 1
4 3
1 3 2 10
1 2 3 4
1 0 100
3 0 100
5 0 100

0 1
4 1
3 1 2 5
1 2 4 5
1 3 100

0 2
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10


*/

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    rd();int T=rd();
    while(T--)solve();
}

/*
hai you ban xiao shi, gan jue mei you ke gan de shi le
na me lai xie xiao zuo wen ba
T1 8:40 selfeval guo, 1e4 yi xia dui pai guo
T2 xie jia tiao yong le yi kun (2.5) xiao shi,
fa xian zhou wei yi che ren zai xie T3
zi ji que yi dian zhuan hua dou mei you
zhi neng xie ge mei ju l,r,x pai lie de bao li
ran hou shou cuo de selfeval ce de
brave10 pao de shi jian bo dong ji da
zui da ke neng ben ji yao pao 1029ms
U9 shao ye ji bao you, qian wan bie ka wo chang!
zui hao lian fei bo na qi (log_1.618) dou bu yao ka man
zhe ke shi wo zui hou yi wu le a
100+[88,100]+4+0 bu zhi dao la dao na li qu le
(chu kao chang qian wo shi zhe me jue de de)
zhu wo hao yun, xi wang sheng dui xia shao wei di dian
*/