#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=10005,mod=1000000007ll;
ll cid,t,n,k,a[N],K,p0[N],ans;
inline void add(ll &x,ll y){x=(x+y)%mod;}
inline ll power(ll x,ll y){
    ll res=1ll;
    while(y){
        if(y&1ll) res=res*x%mod;
        x=x*x%mod,y>>=1ll;}
    return res;}
ll b[N][20],tot0,tmp[N];
ll b6[N][20],tot6;
void bfs(){
    for(ll i=1,flag0,flag1;i<=tot0;i++){
        for(ll j=1;j<=n;j++)
            for(ll l=1;l<=j;l++)
                for(ll r=j;r<=n;r++){
                    for(ll x=1;x<=n;x++)
                        if((l<=x)&&(x<=r)) tmp[x]=j;
                        else tmp[x]=b[i][x];
                    flag0=1;
                    for(ll e=1;e<=tot0;e++){
                        flag1=1;
                        for(ll x=1;x<=n;x++)
                            if(tmp[x]!=b[e][x]){
                                flag1=0;
                                break;}
                        if(flag1){
                            flag0=0;
                            break;}
                    }
                    if(flag0){
                        ++tot0;
                        for(ll x=1;x<=n;x++) b[tot0][x]=tmp[x];
                    }
                }
    }
}
// ll id[N],cnt[N];
// inline bool cmp(int x,int y){
//     for(int i=1;i<=n;i++) if(b[x][i]!=b[y][i]) return b[x][i]<b[y][i];
//     printf("error\n");
//     return 0;}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    // for(n=1;n<=6;n++){
        // tot0=1; for(ll i=1;i<=n;i++) b[1][i]=0;
        // bfs();

        // printf("%lld ",tot0);

        // for(ll i=0;i<=n*n;i++) cnt[i]=0;
        // for(ll i=1,sum;i<=tot0;i++){
        //     sum=0; for(ll x=1;x<=n;x++) sum+=b[i][x];
        //     cnt[sum]++;}
        // for(ll i=0;i<=n*n;i++)
        //     printf("[%lld: %lld] ",i,cnt[i]);
        // printf("\n");

        // for(ll i=1;i<=tot0;i++) id[i]=i; sort(id+1,id+tot0+1,cmp);
        // for(ll i=1;i<=tot0;i++){
        //     for(ll j=1;j<=n;j++) printf("%lld ",b[id[i]][j]);
        //     printf("\n");}
    // }
    // return 0;

    scanf("%lld%lld",&cid,&t);

    if(cid!=1){
        n=6,tot0=1; for(ll i=1;i<=n;i++) b[1][i]=0;
        bfs(); tot6=tot0; for(ll i=1;i<=tot0;i++) for(ll x=1;x<=n;x++) b6[i][x]=b[i][x];
    }

    while(t--){
        scanf("%lld%lld",&n,&k),ans=0;
        p0[0]=1ll; for(ll i=1;i<=n;i++) p0[i]=p0[i-1]*k%mod;

        for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);

        if(n==6){
            tot0=0;
            for(ll i=1,flag0,flag1;i<=tot6;i++){
                for(ll x=1;x<=n;x++)
                    if(b6[i][x]) tmp[x]=b6[i][x];
                    else tmp[x]=a[x];
                flag0=1;
                for(ll e=1;e<=tot0;e++){
                    flag1=1;
                    for(ll x=1;x<=n;x++)
                        if(tmp[x]!=b[e][x]){
                            flag1=0;
                            break;}
                    if(flag1){
                        flag0=0;
                        break;}
                }
                if(flag0){
                    ++tot0;
                    for(ll x=1;x<=n;x++) b[tot0][x]=tmp[x];
                }
            }
            for(ll i=1,val;i<=tot0;i++){
                val=1; for(ll x=1;x<=n;x++) val=val*p0[b[i][x]]%mod;
                ans=(ans+val)%mod;}
            printf("%lld\n",(ans%mod+mod)%mod);
            continue;}

        tot0=1; for(ll i=1;i<=n;i++) b[1][i]=a[i];
        bfs();
        
        for(ll i=1,val;i<=tot0;i++){
            val=1; for(ll x=1;x<=n;x++) val=val*p0[b[i][x]]%mod;
            ans=(ans+val)%mod;}
        printf("%lld\n",(ans%mod+mod)%mod);
    }
    return 0;
}


/*
cd bird
g++ bird.cpp -o bird.exe -std=c++14 -O2 -static
./bird.exe
5 6
1 1 1
2 1 1 2
3 1 1 2 3
4 1 1 2 3 4
5 1 1 2 3 4 5
6 1 1 2 3 4 5 6


cd bird
g++ bird.cpp -o bird.exe -std=c++14 -O2 -static
./bird.exe  > qwq.out
5 5
6 0
0 0 0 0 0 0

cd bird
g++ bird.cpp -o bird.exe -std=c++14 -O2 -static
./bird.exe < bird1.in > bird1.out
./bird.exe < bird2.in > bird2.out
diff bird1.out bird1.ans
diff bird2.out bird2.ans
./bird.exe < bird3.in > bird3.out
./bird.exe < bird4.in > bird4.out
./bird.exe < bird5.in > bird5.out
./bird.exe < bird6.in > bird6.out
diff bird3.out bird3.ans
diff bird4.out bird4.ans
diff bird5.out bird5.ans
diff bird6.out bird6.ans

./bird.exe < bird1.in
./bird.exe


cd ..

*/



