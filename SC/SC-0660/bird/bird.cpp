#include<set>
#include<iostream>
using namespace std;
const int N=105+9;
const int P=251251;
const int MOD=1e9+7;
int a[N],n,p,c,ans;
using ull=unsigned long long;
set<ull>vis;
ull hashh(){
    ull pp=1,h=0;
    for(int i=1;i<=n;i++){
        // cout<<i<<'\n';
        h+=pp*(a[i]+P);
        pp*=P;
    }
    return h;
}
long long qpow(long long x,long long y){
    if(y==0)return 1;
    if(y==1)return x;
    if(y&1)return x*1ll*qpow(x*1ll*x%MOD,y>>1)%MOD;
    return qpow(x*1ll*x%MOD,y>>1);
}
void dfs(){
    ull hh=hashh();
    // cout<<hh<<'\n';
    if(vis.count(hh))return ;
    // puts("+");
    vis.insert(hh);
    long long sum=0;
    for(int i=1;i<=n;i++){
        sum+=a[i];
    }
    // cout<<a[1]<<':';
    // puts("+");
    ans=(ans+0ll+qpow(p,sum))%MOD;
    // cout<<ans<<'\n';
    // puts("+");
    int aa[N];
    // puts("+");
    for(int i=1;i<=n;i++)aa[i]=a[i];
    // puts("+");
    for(int i=1;i<=n;i++){
        for(int l=1;l<=i;l++){
            for(int r=i;r<=n;r++){
                for(int j=l;j<=r;j++)a[j]=i;
                dfs();
                for(int j=1;j<=n;j++)a[j]=aa[j];
            }
        }
    }
    // puts("+");
}
int doing(){
    vis.clear();
    ans=0;
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    dfs();
    cout<<ans<<'\n';
    return 0;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;
    cin>>c>>t;
    while(t--){
        doing();
    }
    return 0;
}
/*
0 1
3 1
2 1 0

0 3
1 2
0
*/