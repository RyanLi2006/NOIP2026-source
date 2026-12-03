#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=100;
int C,T;
int a,b,tmp;
map<int,int> mp;
int prime[N],cnt[N],tot;
int dfs(int dep,int x){
    if(dep==0){
        if(x>=a) return tmp=x;
        return 0;
    }
    int ret=0;
    for(int i=0;i<=cnt[dep];i++){
        if(x>=tmp) return 0;
        ret=dfs(dep-1,x);
        if(ret) return ret;
        x*=prime[dep];
    }
    return 0;
}
int getmin(int x){
    tot=0; int tx=sqrt(x);
    for(int i=2;i<=tx;i++){
        if(x%i) continue;
        prime[++tot]=i,cnt[tot]=0;
        while(x%i==0) x/=i,cnt[tot]++;
    }
    if(x!=1) prime[++tot]=x,cnt[tot]=1;
    tmp=LLONG_MAX;
    int ret=dfs(tot,1);
    return ret;
}
void solve(){
    scanf("%lld%lld",&a,&b);
    if(a>b) swap(a,b);//a<=b
    int c=b-a,tmp=getmin(c);
    c=(tmp==0)?c:tmp;
    //cout<<c<<" ";
    if(c==0){
        printf("%lld\n",a);
        return;
    }
    a=a/c*c+c*(a%c!=0);
    b=b/c*c+c*(b%c!=0);
    int ta=sqrt(a),tb=sqrt(b);
    for(int i=2;i<=ta;i++){
        if(a%i) continue;
        int cnt=0;
        while(a%i==0) a/=i,cnt++;
        mp[i]=cnt;
    }
    if(a!=1) mp[a]=1;
    for(int i=2;i<=tb;i++){
        if(b%i) continue;
        int cnt=0;
        while(b%i==0) b/=i,cnt++;
        if(mp[i]) mp[i]=max(mp[i],cnt);
        else mp[i]=cnt;
    }
    if(b!=1 && !mp[b]) mp[b]=1;
    int ans=1;
    for(auto t:mp){
        int p=t.first,q=t.second;
        ans*=pow(p,q);
    }
    printf("%lld\n",ans);
    mp.clear();
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--) solve();
    return 0;
}
