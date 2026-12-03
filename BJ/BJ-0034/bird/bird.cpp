#include<bits/stdc++.h>
using namespace std;
namespace Mortis{
using u32=uint32_t;
using u64=uint64_t;
constexpr u32 P=1000000007;
int n;u32 p;
int a[5001];
u32 pw[25000001],spw[25000001];
void init(){
    cin>>n>>p;
    for(int i=1;i<=n;++i)cin>>a[i];
    pw[0]=1;
    for(int i=1;i<=n*n;++i)pw[i]=u64(pw[i-1])*p%P;
    spw[0]=1;
    for(int i=1;i<=n*n;++i)spw[i]=pw[i]+spw[i-1],spw[i]=min(spw[i],spw[i]-P);
}
namespace BRUTEFORCE{
int b[5001];
int deg[5001],que[5001],fr,tl;
u32 calc(int l,int r){
    fr=tl=0;
    for(int j=l;j<=r;++j)
        if(b[j]!=j)deg[j]=abs(j-b[j]);
        else que[tl++]=j,deg[j]=0;
    for(;fr<tl;){
        int u=que[fr++];
        for(int j=l;j<u;++j)
            if(u<=b[j]&&!(--deg[j]))
                que[tl++]=j;
        for(int j=u+1;j<=r;++j)
            if(b[j]<=u&&!(--deg[j]))
                que[tl++]=j;
    }
    int s=0;
    for(int j=l;j<=r;++j)if(s+=b[j],deg[j]&&a[j]!=b[j])return 0;
    return pw[s];
}
u32 calc(){
    u32 res=1;
    int lst=0;
    for(int i=1;i<=n;++i){
        if(!b[i]){
            if(lst<i-1){
                res=(u64)(res)*calc(lst+1,i-1)%P;
                if(!res)return 0;
            }lst=i;
        }
    }
    if(lst<n)res=(u64)(res)*calc(lst+1,n)%P;
    return res;
}
u32 dfs(int i){
    if(i>n)return calc();
    u64 s=0;
    for(int j=min(a[i],1);j<=n;++j)b[i]=j,s+=dfs(i+1);
    return s%P;
}
}
void BruteForce(){
    a[0]=BRUTEFORCE::b[0]=0;
    cout<<BRUTEFORCE::dfs(1)<<'\n';
}
u32 f[5002][5002];
u32 g[5002][2];
void calc_A(){
    for(int i=1;i<=n;++i)f[i][i]=pw[i];
    for(int i=0;i<=n;++i)f[i+1][i]=1;
    for(int l=n-1;l>=1;--l){
        g[l][1]=pw[l],g[l][0]=1;
        for(int r=l+1;r<=n;++r){
            g[r][1]=u64(P+spw[r]-spw[l-1])*f[l][r-1]%P;
            g[r][0]=f[l][r-1];
            for(int i=l;i<r;++i){
                u32 x=(u64(P+spw[r-1]-spw[i])*g[i][0]+g[i][1])%P*f[i+1][r-1]%P;
                g[r][0]-=x,g[r][0]=min(g[r][0],g[r][0]+P);
                g[r][1]=(g[r][1]+u64(P+spw[i]-spw[r])*x)%P;
            }
            f[l][r]=g[r][1];
            for(int i=l;i<r;++i)f[l][r]=(f[l][r]+(g[i][1]+u64(P+spw[r]-spw[i])*g[i][0])%P*f[i+1][r])%P;
        }
    }
}
u32 dp[5001];
void main(){
    int c;cin>>c;
    int t;cin>>t;
    if(c<=2){
        for(;t--;BruteForce()){
            init();
        }
    }else if(c==3){
        for(;t--;){
            init();
            calc_A();
            cout<<f[1][n]<<'\n';
        }
    }else if(c==4||c==5||c==10||c==12||c==13){
        for(;t--;){
            init();
            calc_A();
            dp[0]=1;
            for(int i=1;i<=n;++i){
                dp[i]=dp[i-1];
                for(int j=0;j<i-1;++j)dp[i]=(dp[i]+u64(dp[j])*f[j+1][i-1])%P;
            }
            u32 res=dp[n];
            for(int i=0;i<n;++i)res=(res+u64(dp[i])*f[i+1][n])%P;
            cout<<res<<'\n';
        }
    }
}
}
int main(){
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
    ios_base::sync_with_stdio(false),cin.tie(nullptr);
    Mortis::main();
    return 0;
}
/*
先考虑 A 性质，即初始 a_i=i
于是可以把 b_i=x 视为进行了一次 [x,i] 或者 [i,x] 赋值为 x 的操作，且也可以认为仅进行了这些操作。
不妨假定 b_i<=i，则将 [b_i,i) 向 i 连边，表示他们的操作要更晚进行（对于颜色一样的情况但是区间更小，你也一定可以更晚进行。）
于是即对这样的 DAG 计数。
对零出度点容斥，这些点把序列划分成多个无关的区间，于是继续做区间 dp 即可，可以做到 O(n^2.25)
推进到 B 性质，即初始 a_i=0
也就是你给了一个点不被覆盖的选项，其实相当于一种新的零出度点，你直接在开始按照取到 0 的点先划分一下即可，只需先跑 A 性质然后可以 O(n^2) dp 出来。
再考虑无特殊性质
如果要始终保持初值的话还是视同零出度点，那你发现如果你想取到初始 a_i 且不能通过正常操作得到，只会发生在保持初值的点之间约束关系满足每个点都在一个环上，主旋律即可。
具体怎么做还不清楚，写完 AB 来看看。

从写暴力的手法来看，即为反复执行剥掉所有零入度点后剩下的点都满足 b_i=a_i
哦，也就是删一个极小的满足 b_i=a_i 的集合后可以剥掉，且显然极小是最小，所以如果选择的 b_i=a_i 就容斥一下。

先写指数级暴力检验（样例 1,2，测试点 1,2）（已通过）
再写 A 性质（样例无，测试点 3）
再写 n^3 的 B 性质（样例 5，测试点 4,5,10,12,13）
再写 n^3（样例 1~7，测试点 1~19）
*/