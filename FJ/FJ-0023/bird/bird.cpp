#include<bits/stdc++.h>
using namespace std;
#define maxn 5005
#define ll long long
#define frp freopen
#define fio(in,out) frp(in,"r",stdin),frp(out,"w",stdout)
void bug(){cout<<endl;}
template<typename T,typename ... Ts>
void bug(T x,Ts ... y){cout<<x<<" ",bug(y...);}
template<typename T=int>
T read(){
    T res=0,f=1;char c;
    for(;(c=getchar())<'0'||c>'9';c=='-'?f=-f:0);
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+c-'0',c=getchar();
    return res*f;
}
const int mod=1e9+7;
int n,p;
ll ans,qp[maxn];
bool vis[maxn],is[maxn];
vector<int>a;
map<vector<int>,ll>num;
void dfs1(vector<int>a){
    if(num.find(a)!=num.end())return;
    num[a]=1;
    int i,j,k,t;vector<int>b=a;ll ret=0,s=1;
    for(i=1;i<=n;++i)s=s*qp[a[i]]%mod;//printf("%d ",a[i]);puts("");
    ans=(ans+s)%mod;
    for(i=1;i<=n;++i){
        vis[i]=1;
        for(j=1;j<=i;++j)
        {
            a=b;
            for(k=j;k<i;++k)a[k]=i;
            for(k=i;k<=n;++k){
                a[k]=i;
                dfs1(a);
            }
        }
        vis[i]=0;
    }
}
// void dfs(int x){
//     if(x>n){
//         // ++ans;
//         int i,j;ll s=1;
//         for(i=1;i<=n;++i)is[i]=0;
//         for(i=1;i<=n;++i)if(a[i]<i){
//             for(j=a[i];j<=i;++j)is[j]=1;
//         }
//         for(i=1;i<=n;++i)if(i!=a[i]&&a[i]!=0){
//             int L=min(i,a[i]),R=max(i,a[i]);
//             if(i<a[i]){
//                 if(is[i])return;
//             }
//             for(j=L;j<=R;++j)if(a[j]==i||a[j]==0)return;
//         }
//         for(int i=1;i<=n;++i)s=s*qp[a[i]]%mod;
//         if(num.find(a)==num.end())
//         {
//             for(i=1;i<=n;++i)printf("%d ",a[i]);puts("");
//         }
//         ans=(ans+s)%mod;
//         return ;
//     }
//     int i,j,k,t;vector<int>b=a;ll ret=0,s=1;
//     for(i=0;i<=n;++i)a[x]=i,dfs(x+1);

// }
int main(){
    fio("bird.in","bird.out");
    read();
    int i,T=read();
    while(T--){
        n=read(),p=read();a.clear();
        qp[0]=1;
        for(i=1;i<=n;++i)qp[i]=qp[i-1]*p%mod;
        a.push_back(0);
        for(i=1;i<=n;++i)a.push_back(read()),vis[i]=0;
        ans=0,dfs1(a);
        //dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}