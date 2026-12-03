#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
const int M=3e6+5,N=5e3+5,K=3e7+5;
bool f[M];
ll a[N];
ll b[N];
ll n,p;
ll mi[K];
int tr[M][7];
struct brutef1{
    void trans(ll rc){
        for(int i=1;i<=n;i++){
            b[i]=tr[rc][i];
        }
    }
    ll get(){
        ll rc=1;
        for(int i=1;i<=n;i++) rc=rc*7+b[i];
        return rc;
    }
    void work(){
        memset(f,0,sizeof(f));
        queue<int> q;
        ll rc=1;
        for(int i=1;i<=n;i++) rc=rc*7+a[i];
//        printf("rc=%lld\n",rc);
        for(int i=1;i<=n;i++){
            tr[rc][i]=a[i];
        }
        f[rc]=1;
        trans(rc);
        q.push(rc);
        trans(rc);
//        for(int i=1;i<=n;i++){
//            printf("%lld ",b[i]);
//        }printf("\n");
//        printf("%lld %lld\n",rc,get());


        while(!q.empty()){
            ll u=q.front();
            q.pop();
            trans(u);
//            if(get()==rc){
//                printf("haha");
//            }
            for(int l=1;l<=n;l++){
                for(int r=l;r<=n;r++){
//                    printf("%d %d\n",l,r);
                    for(int k=l;k<=r;k++) b[k]=l;
//                    if(u==rc){
//                        printf("%d %d\n",l,r);
//                        for(int i=1;i<=n;i++){
//                            printf("%lld ",b[i]);
//                        }printf("\n");
//                    }

                    ll v=get();
//                    printf("v=%lld\n",v);
                    if(!f[v]){
                        f[v]=1;
                        q.push(v);
                        for(int i=1;i<=n;i++){
                            tr[v][i]=b[i];
//                            printf("%d ",b[i]);
                        }
//                        printf("\n");
                    }
                    trans(u);
//                    for(int i=1;i<=n;i++){
//                        b[i]=a[i];
//                    }
                    for(int k=l;k<=r;k++) b[k]=r;
                    v=get();
                    if(!f[v]){
                        f[v]=1;
                        q.push(v);
                        for(int i=1;i<=n;i++){
                            tr[v][i]=b[i];
                        }
                    }
                    trans(u);
//                    for(int i=1;i<=n;i++){
//                        b[i]=a[i];
//                    }

                }
            }
        }
        ll ans=0;
        for(int i=0;i<M;i++){
            if(f[i]){
//                printf("%lld\n",i);
                trans(i);
                ll s=0;
                for(int i=1;i<=n;i++) s+=b[i];
//                for(int i=1;i<=n;i++){
//                    printf("%lld ",b[i]);
//                }printf("\n");
                ans=(ans+mi[s])%mod;
            }
        }
        printf("%lld\n",ans);
    }

}bf1;
int T,tid;
//ll fac[N],inv[N];
//ll C(ll x,ll y){
//    return fac[x]*inv[y]%mod*inv[x-y]%mod;
//}
void work(){

    scanf("%lld%lld",&n,&p);
    mi[0]=1;
    for(int i=1;i<=n*n;i++){
        mi[i]=mi[i-1]*p%mod;
    }
    for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
    if(tid<=2){
        bf1.work();
        return ;
    }


}
int main(){

//    system("diff -w bird.out bird2.ans");
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    scanf("%d%d",&tid,&T);
    for(;T;T--) work();


    return 0;
}
