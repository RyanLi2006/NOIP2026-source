#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
    ll res=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        res=10*res+ch-'0';
        ch=getchar();
    }
    return res*f;
}
void out(ll x){
    if(x<0){
        x=-x;
        putchar('-');
    }
    if(x>=10)out(x/10);
    putchar(x%10+'0');
}
const int mod=1e9+7;
ll qp(ll x,ll y){
    ll res=1ll;
    while(y){
        if(y&1)res=x*res%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
const int N=5005;
ll c,t,n,p,a[N],b[N],ans;
void dfs(int x,bool must_hou,ll sum){
    if(x>n){
        ans=(ans+qp(p,sum))%mod;
        return;
    }
    for(int i=x;i<=n;i++){
        dfs(i+1,0,sum+(i-x+1)*x);
    }
    if(must_hou)return;
    for(int i=x+1;i<=n;i++){
        dfs(i,1,sum+(i-x)*i);
    }
    if(a[x]!=x){
        dfs(x+1,0,sum+a[x]);
    }
    return;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read();
    t=read();
    while(t--){
        n=read();
        p=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        ans=0;
        dfs(1,0,0ll);
        out(ans);
        putchar('\n');
    }
    return 0;
}
