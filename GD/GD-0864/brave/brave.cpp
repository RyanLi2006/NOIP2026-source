#include <bits/stdc++.h>
typedef long long LL;

LL rd(){
    LL r=0,c=getchar();bool f=false;
    while(c<'0'||c>'9'){
        f=f||c=='-';
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        r=r*10+c-'0';
        c=getchar();
    }
    return f?-r:r;
}


namespace solve{
    const LL INF=1e16;
    namespace MAXULIM{
        const LL N=5e5+1000;
    }
    LL C,T;
    LL N,Q,A[MAXULIM::N],X[MAXULIM::N],die[MAXULIM::N];
    struct QUEST__{
        LL b,y,r;
    }QUEST[MAXULIM::N];
    void init(){
        memset(die,0,sizeof(die));
        N=rd(),Q=rd();
        for(int i=1;i<=N;i++){
            A[i]=rd();
        }
        for(int i=1;i<=N;i++){
            X[i]=rd();
        }
        for(int i=1;i<=Q;i++){
            QUEST[i].b=rd();
            QUEST[i].y=rd();
            QUEST[i].r=rd();
        }
        X[N+1]=INF;A[N+1]=0;
        X[0]=-INF;A[0]=0;
    }
    void Ech(){
//        if(C==3||C==10||C==11||C==12){
//
//        }
//        LL A_MAX=0;
//        for(int i=1;i<=N;i++){
//            A_MAX=std::max(A_MAX,A[i]);
//        }
        for(int q=1;q<=Q;q++){
            LL b=QUEST[q].b,r=QUEST[q].r,y=QUEST[q].y,f=1;//attack,time,y
            LL fail=0;
            LL p=std::lower_bound(X,X+N+2,QUEST[q].y)-X;
//                        fprintf(stderr,"START(%lld,%lld,%lld)\n",q,y,p);
            for(;;p+=f){
                //move
                LL d=(X[p]-y);
                r-=std::abs(d),y+=d;
                if(fail>=3||r<0)break;
//                        fprintf(stderr,"\tMOVE(%lld[%lld]),STATUS(%lld,%lld,%lld)\n",y,p,r,b,f);
                //attack
//                if(b>=A_MAX){}
                if(b>=A[p]){
                    if(die[p]!=q){
                        b+=A[p];
                        fail=0,die[p]=q;
                    }
                }else{
                    f=-f,fail++;
                }
            }
            printf("%lld ",b);
        }
        putchar('\n');
    }
    void solve(){
        C=rd(),T=rd();
        while(T--){
            init();
            Ech();
        }
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    solve::solve();
}
