#include<bits/stdc++.h>
namespace xcy{
typedef long long ll;
typedef std::pair<ll,ll> sp;
const ll MAXN=500005;
#define fi first
#define se second
#define emp emplace
#define emb emplace_back
#define ppb pop_back
#define vc std::vector
ll a[MAXN],s[MAXN],b[MAXN],nx[51][MAXN],ls[51][MAXN],t,num,n,m,x,y,z,di,pos,ly,atk,i,j,k,l,r;

inline void fr(ll &X){X=0;ll A=1;char C=getchar();while(!isdigit(C)&&C!='-')C=getchar();if(C=='-')A=-1,C=getchar();while(isdigit(C))X=X*10+C-'0',C=getchar();X*=A;}
inline void _fo(const ll X){if(!X)return;_fo(X/10);putchar(X%10+'0');}
inline void fo(ll X,char C=' '){if(!X)putchar('0');if(X<0)putchar('-'),X=-X;_fo(X),putchar(C);}

int mian()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    fr(i),fr(t);while(t--){fr(n),fr(m);
    for(i=1;i<=n;++i)fr(a[i]),s[i]=s[i-1]+a[i];
    for(i=1;i<=n;++i)fr(b[i]);
    for(i=0;i<=50;++i)
    {
        for(j=1,ls[i][0]=0;j<=n;++j)
            if(a[j]>=(1ll<<i))ls[i][j]=j;else ls[i][j]=ls[i][j-1];
        for(j=n,nx[i][n+1]=n+1;j;--j)
            if(a[j]>=(1ll<<i))nx[i][j]=j;else nx[i][j]=nx[i][j+1];
    }
    while(m--){fr(x),fr(y),fr(z);
    if(y>b[n]){fo(x);continue;}
    l=std::lower_bound(b+1,b+n+1,y)-b,r=l-1,ly=0,di=1;
    while(z)
    {
        atk=x+s[r]-s[l-1];
        if((l==1||atk<a[l-1])&&(r==n||atk<a[r+1]))break;
        while(atk>=(1ll<<ly+1))++ly;
        if(di==1)
        {
            if(r==n)break;i=nx[ly][r+1];
            if(i>n||y+z<b[i]){r=std::max(r,
                (ll)(std::upper_bound(b+1,b+n+1,y+z)-b-1));break;}
            r=i-1,z-=b[i]-y,y=b[i];
            if(x+s[r]-s[l-1]>=a[i])++r;else di=0;
        }
        else
        {
            if(l==1)break;i=ls[ly][l-1];
            if(!i||y-z>b[i]){l=std::min(l,
                (ll)(std::lower_bound(b+1,b+n+1,y-z)-b));break;}
            l=i+1,z-=y-b[i],y=b[i];
            if(x+s[r]-s[l-1]>=a[i])--l;else di=1;
        }
    }
    fo(x+s[r]-s[l-1]);
    }putchar('\n');
    }return 0;
}}
int main(){return xcy::mian();}