#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i = l;i <= r;++i)
#define per(i,l,r) for(int i = l;i >= r;--i)
#define ll long long
#define de(x...) fprintf(stderr,x)
const int N = 5005,Q = 1000000007,PP = 19260817;
ll ksm(ll x,int y){
    ll A = 1;
    for(;y;y >>= 1,x = x * x % Q)
        if(y & 1)   A = A * x % Q;
    return A;
}
int n,P,a[N],b[N];
ll A;
unordered_map<ll,bool> v;
void dfs(int i,int w,ll H){
    if(i == n+1){
        if(v.count(H))  return;
        v[H] = 1;
        A = (A + ksm(P,w)) % Q;
        return;
    }
    rep(x,0,n){
        b[i] = x;
        int F = 0;
        rep(j,x,i-1){
            if(b[j] >= i){F = 1;break;}
            if(b[i] && !b[j]){F = 1;break;}
        }
        if(F)   continue;
        dfs(i+1,w + (x?b[i]:a[i]),H*PP + (x?b[i]:a[i])+1);
    }
}
int Tid,T;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&Tid,&T);
    rep(tt,1,T){
        scanf("%d%d",&n,&P);
        rep(i,1,n)  scanf("%d",&a[i]);
        A = 0,dfs(1,0,0);
        v.clear();
        printf("%lld\n",A);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}