#include<bits/stdc++.h>
#define int long long
using namespace std;
#define N 5007
#define mod 1000000007

int read(){int x=0,f=1;char c=getchar();while(!isdigit(c))c-'-'?:(f=-1),c=getchar();while(isdigit(c))x=x*10+(c^48),c=getchar();return f*x;}

//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;
//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;
//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;

int qpow(int x,int y){if(y==0)return 1;int tmp=qpow(x,y/2);return tmp*tmp%mod*(y&1?x:1);}
vector<int> a(N);
map<vector<int>,bool> mp;
int n,p,ans;bool vis[N];

void dfs(int x,int step){
    if(step>2*n)return ;
    if(mp[a])return ;
    mp[a]=1;
    int sum=0;
    for(int i=1;i<=n;i++)sum+=a[i];
    ans=(ans+qpow(p,sum))%mod;

    for(int i=1;i<=n;i++)dfs(i,step+1);
    int tmp[N];
    for(int l=1;l<=x;l++)
        for(int r=x;r<=n;r++){
            for(int i=l;i<=r;i++)tmp[i]=a[i],a[i]=x;
            for(int i=1;i<=n;i++)dfs(i,step+1);
            for(int i=l;i<=r;i++)a[i]=tmp[i];
        }
    return ;
}

void MAIN(){
    mp.clear();ans=0;
    n=read(),p=read();
    for(int i=1;i<=n;i++)a[i]=read();
    for(int i=1;i<=n;i++)dfs(i,0);
    printf("%lld\n",ans);

    return ;
}
//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;
//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;
//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;//多测要清空;


signed main(){

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    // printf("%d %d\n",qpow(2,10),qpow(7,3));

    int id=read(),test_time=1;
    test_time=read();
    while(test_time--)MAIN();//多测要清空;
    return 0;
}
