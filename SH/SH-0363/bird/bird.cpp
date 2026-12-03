#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
    int x=0,f=1;
    char ch=getchar_unlocked();
    while(ch<'0'||ch>'9')if(ch=='-')f=-1;
    while('0'<=ch&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar_unlocked();
    }
    return x*f;
}
constexpr int maxn=5005;
constexpr int mod=1e9+7;
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1)(res*=a)%=mod;
        (a*=a)%=mod;
        b>>=1;
    }
    return res;
}
int c,t,n,p,a[maxn];
unordered_map<int,bool>mp;
int ans;
int hsh(){
    int res=0;
    for(int i=1;i<=n;i++){
        res=res*123+a[i]+99;
        res%=(int)(1e15+7);
    }
    return res;
}
void cal(){
    int sum=0;
    for(int i=1;i<=n;i++)
        (sum+=a[i])%=mod;
    (ans+=qpow(p,sum))%=mod;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    srand(time(0));
    c=read(),t=read();
    while(t--){
        n=read(),p=read();
        ans=0;mp.clear();
        for(int i=1;i<=n;i++)
            a[i]=read();
        int fix=0;
        mp[hsh()]=1;
        cal();
        for(int i=1;i<=n;i++)
            if(a[i]==0)
                fix=i;
        for(int i=1;i<=8000000;i++){
            int x=rand()%n+1;
            int l=rand()%x+1;
            int r=rand()%(n-x+1)+x;
            if(i<=4e6&&l<=fix&&fix<=r)continue;
            for(int k=l;k<=r;k++)
                a[k]=x;
            if(mp.find(hsh())!=mp.end())continue;
            else{
                mp[hsh()]=1;
                cal();
            }
        }
        printf("%lld\n",(ans+mod)%mod);
    }
    return 0;
}