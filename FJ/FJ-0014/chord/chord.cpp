#include<bits/stdc++.h>
namespace xcy{
typedef long long ll;
typedef std::pair<ll,ll> sp;
#define fi first
#define se second
#define emp emplace
#define emb emplace_back
#define ppb pop_back
#define vc std::vector
ll t,a,b,n,m,i,j,k,l,ans;

inline void fr(ll &X){X=0;ll A=1;char C=getchar();while(!isdigit(C)&&C!='-')C=getchar();if(C=='-')A=-1,C=getchar();while(isdigit(C))X=X*10+C-'0',C=getchar();X*=A;}
inline void _fo(const ll X){if(!X)return;_fo(X/10);putchar(X%10+'0');}
inline void fo(ll X,char C=' '){if(!X)putchar('0');if(X<0)putchar('-'),X=-X;_fo(X),putchar(C);}
inline void work(ll D){ll I=(b+D-1)/D;I*=D;ans=std::min(ans,I*(I+n)/D);}

int mian()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    fr(i),fr(t);while(t--){fr(a),fr(b);
    if(a==b){fo(a,'\n');continue;}
    if(a<b)std::swap(a,b);ans=a*b,n=a-b;
    for(i=1;i*i<=n;++i)if(n%i==0)work(i),work(n/i);
    fo(ans,'\n');
    }return 0;
}}
int main(){return xcy::mian();}