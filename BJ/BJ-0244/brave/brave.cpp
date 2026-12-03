typedef long long LL;
typedef unsigned long long ULL;
ULL debug=0;//0b111111;
#define D(x) if(debug&(1<<x))
#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<bits/extc++.h>
using namespace std;
namespace ps=__gnu_pbds;

// DELTA IS FIXE                    res[u.i]=u.k;D
// IN FOR X, GCD LOOPS T=$delta
// ONLY FIRST OCCURANCE OF EACH >1GCD(=GCD) IS BEST
// FOR COMPLEX, STRATEGY NOT CLEAR          <<<<<<< TODO
// FOR PRIME, GCD CAN ONLY BE $delta OR 1
// SO GO DIRECTLY BY delta-dist => O(1)

struct ch{
    ULL operator() (const ULL xtoh) const{
        return __builtin_bswap64(xtoh*0x0721deafbeef1145);
    }
};
#define have(s,k) (s.find(k)!=s.end())
ps::gp_hash_table<LL,bool,ch> occur;

int c,T;

LL res[500005];
struct Q{
    LL k;int pos; LL tl; int i;
} qs[500005];
int qc=0;
bool cmpq(Q a,Q b){
    return 1;
}
int n,q;
int x[500005],a[500005];
int lp[500005],rp[500005];
LL sk[500005]; int xsk[500005];
short lg2[500005];
int ast[500005][50];
int nx=3;
inline void INIT(){
    for(int i=nx;i<=n;++i){
        lg2[i]=lg2[i/2]+1;
    }
    if(n>nx)nx=n;
    //for(int i=0;i<=n+5;++i)for(int j=1;j<=lg2[n]+5;++j)ast[i][j]=0;
    for(int i=1;i<=n;++i)ast[i][0]=a[i];
    for(int j=1;j<=lg2[n]+1;++j){
        for(int i=1;i<=n;++i){
            ast[i][j]=max( ast[i][j-1],ast[ i+(1<<j-1) ][j-1] );
        }
    }
}
int qmax(int l,int r){
    int jj=lg2[ r-l+1 ];
    return max(ast[l][jj],ast[ r-(1<<jj)+1 ][jj]);
}
bool ai30=1;
        bitset<500005> vst;
inline void simu(){
    for(int j=1;j<=qc;++j){
        for(int i=1;i<=n;++i){
            lp[i]=i-1;
            rp[i]=i+1;
        }
        Q u=qs[j];
        int pos=u.pos;
        int
            ri=lower_bound(x+1,x+n+1,u.pos)-x;
        int pt=ri;
        bool nbeat=0,fwd=1;
        LL invalid=0;
        //vst.reset();
        queue<int> iq;
        while(u.tl>=0&&pt>0&&pt<=n){
            u.tl-=abs((LL)x[pt]-pos);
            if(u.tl<0)break;
            if(u.k>=a[pt]){
                nbeat=0;
                u.k+=a[pt];
                rp[ lp[pt] ]=rp[pt];
                lp[ rp[pt] ]=lp[pt];
                //vst[pt]=1;
                iq.push(pt);
            }else{
                if(nbeat){
                    goto nxq;
                }
                nbeat=1;
                fwd=!fwd;
            }
            pos=x[pt];
            // if(ai30&&u.k>=30){
            //     if(fwd){
            //         while(!iq.empty()){ 
            //             int pp=iq.front(); iq.pop();
            //             if(x[pp]>pos)invalid+=a[pp];
            //         }
            //         int lastx=upper_bound(x+1,x+n+1,u.tl+pos)-x -1;
            //         res[u.i]=u.k+sk[pt]-sk[lastx+1]-invalid;
            //     }else{
            //         while(!iq.empty()){ 
            //             int pp=iq.front(); iq.pop();
            //             if(x[pp]<pos)invalid+=a[pp];
            //         }
            //         // pos-x[j]<=tl
            //         // pos-tl<x[j]
            //         int lastx=upper_bound(x+1,x+n+1,pos-u.tl)-x -1;
            //         res[u.i]=u.k+sk[lastx]-sk[pt+1]-invalid;
            //     }
            //     goto nxq;
            // }
            pt=fwd?rp[pt]:lp[pt];
        }
    nxq:
        res[u.i]=u.k;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    lg2[1]=0;
    lg2[2]=1;
    cin>>c>>T;
    while(T--){
        scanf("%d%d",&n,&q);
        //for(int i=0;i<=n+5;++i)sk[i]=0;
        //for(int i=0;i<=n+5;++i)xsk[i]=0;
        sk[n+1]=xsk[n+1]=0;
        for(int i=1;i<=n;++i)scanf("%d",a+i);
        for(int i=1;i<=n;++i)scanf("%d",x+i);
        for(int i=n;i>=1;--i){
            sk[i]=a[i]+sk[i+1];
            xsk[i]=max(a[i],xsk[i+1]);
        }
        if(xsk[1]>31)ai30=0;
        INIT();
        // for(int i=1;i<=n;++i){
        //     for(int j=0;j<=2;++j){
        //         printf("%d ->len%d, max=%d\n",i,1<<j,ast[i][j]);
        //     }
        // }
        // for(int i=1;i<=n;++i){
        //     for(int j=i;j<=n;++j){
        //         printf("MAX[%d,%d]=%d\n",i,j,qmax(i,j));
        //     }
        // }

        int atk,pos;
        LL tl;
        qc=0;
        for(int i=1;i<=q;++i){
            scanf("%d%d%lld",&atk,&pos,&tl);
            if(pos>x[n]){
                res[i]=atk; continue;
            }
            // x[j]-pos <= tl
            // ^> x[j]  <= tl+pos
            // x[j] is first > tl+pos, x[j-1] is last <= tl+pos
            int lastx=upper_bound(x+1,x+n+1,tl+pos)-x -1,
                ri=lower_bound(x+1,x+n+1,pos)-x;
            D(1)printf("E Q %d, x=%d += %d; L %d R %d\n",i,pos,tl,ri,lastx);
            if(lastx>=1){
                if(atk>=qmax(ri,lastx)){
                    res[i]=atk+sk[ri]-sk[lastx+1];
                    continue;
                    D(2)printf("atk %d >= [%d,%d]=%lld, get power %d",i,atk,ri,lastx,qmax(ri,lastx),sk[ri]-sk[lastx+1]);
                }
            }
            D(1)printf("\n");
            qs[++qc]={atk,pos,tl,i};
        }
        if(n*q<=1e8){
            simu();
        }
        // sort(qs+1,qs+qc+1,cmpq);
        for(int i=1;i<=qc;++i){
            //res[qs[i].i]=ann;
        }
        for(int i=1;i<=q;++i)printf("%lld ",res[i]);
        printf("\n");
    }
}