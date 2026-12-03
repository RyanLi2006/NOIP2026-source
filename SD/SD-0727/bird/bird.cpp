#include<bits/stdc++.h>
using namespace std;

#define ll long long

const int N=5005,MOD=1e9+7;
int c,t;
int n,p;
int b[N];
map<vector<int>,bool> vis;
double times=4.8;
ll ans;

clock_t startTime;

inline int read(){
    int f=1,x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return f*x;
}

inline ll fp(ll a,int pow){
    ll res=1;
    while(pow){
        if(pow&1)res=res*a%MOD;
        a=a*a%MOD;
        pow>>=1;
    }
    return res;
}

void dfs(vector<int> b){
    if(vis[b])return;
    vis[b]=1;
    ll sum=0;
    for(int i=1;i<=n;i++)sum+=b[i];
    ans=(ans+fp(p,sum))%MOD;
    if(double(clock()-startTime)/CLOCKS_PER_SEC >= times){
        return;
    }
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int k=l;k<=r;k++){
                vector<int> c=b;
                for(int i=l;i<=r;i++){
                    c[i]=k;
                }
                dfs(c);
            }
        }
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read();t=read();
    times/=t;
    while(t--){
        startTime=clock();
        n=read();p=read();
        ans=0;
        vector<int> a(n+1);
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        dfs(a);
        printf("%lld\n",ans);
    }
    return 0;
}

