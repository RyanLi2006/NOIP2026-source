#include<bits/stdc++.h>
namespace xcy{
typedef long long ll;
const ll MAXN=505;
const ll MOD=1e9+7;
#define fi first
#define se second
#define emp emplace
#define emb emplace_back
#define ppb pop_back
#define vc std::vector
ll a[5005],pp[MAXN*MAXN],pi[MAXN*MAXN],sp[MAXN],si[MAXN],
   g1[MAXN][MAXN],f1[MAXN],g2[MAXN][MAXN],f2[MAXN],f3[MAXN],g[MAXN],
   nx[MAXN],ls[MAXN],is3[MAXN][MAXN],s[MAXN],s1[MAXN],v[MAXN],f[MAXN],
   t,p,ip,n,m,i,j,k,l,len;

inline void fr(ll &X){X=0;ll A=1;char C=getchar();while(!isdigit(C)&&C!='-')C=getchar();if(C=='-')A=-1,C=getchar();while(isdigit(C))X=X*10+C-'0',C=getchar();X*=A;}
inline void _fo(const ll X){if(!X)return;_fo(X/10);putchar(X%10+'0');}
inline void fo(ll X,char C=' '){if(!X)putchar('0');if(X<0)putchar('-'),X=-X;_fo(X),putchar(C);}
inline ll pw(ll A,ll B){ll Res=1;for(;B;(A*=A)%=MOD,B>>=1)if(B&1)(Res*=A)%=MOD;return Res;}

int mian()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    fr(i),fr(t);while(t--){fr(n),fr(p);ip=pw(p,MOD-2);
    memset(g,0,sizeof(g));memset(f,0,sizeof(f));
    memset(pp,0,sizeof(pp));memset(sp,0,sizeof(sp));
    memset(ls,0,sizeof(ls));memset(nx,0,sizeof(nx));memset(is3,0,sizeof(is3));
    memset(s,0,sizeof(s));memset(s1,0,sizeof(s1));memset(v,0,sizeof(v));
    memset(f1,0,sizeof(f1));memset(f2,0,sizeof(f2));memset(f3,0,sizeof(f3));
    memset(g1,0,sizeof(g1));memset(g2,0,sizeof(g2));
    for(i=1;i<=n;++i)fr(a[i]);
    for(i=pp[0]=pi[0]=1;i<=n*n;++i)
        pp[i]=pp[i-1]*p%MOD,pi[i]=pi[i-1]*ip%MOD;
    for(i=1,sp[0]=si[0]=1;i<=n;++i)
        sp[i]=(sp[i-1]+pp[i])%MOD,si[i]=(si[i-1]+pi[i])%MOD;
    for(i=s[0]=s1[0]=1;i<=n;++i)
        s[i]=s[i-1]*pp[a[i]]%MOD,s1[i]=s1[i-1]*pi[a[i]]%MOD;
    g[0]=g[1]=1;for(len=2;len<=n;++len)
    {
        g1[len][1]=g2[len][1]=1;
        for(i=1;i<len;++i)for(j=i+1;j<len;++j)
            (g1[len][j]+=g1[len][i]*(sp[len-1]-sp[j-2]+MOD)%MOD*
                         (j>i+1?g[j-i-1]*pp[i*(j-i-1)]%MOD:1))%=MOD,
            (g2[len][j]+=g2[len][i]*sp[len-j]%MOD*
                         (j>i+1?g[j-i-1]*pp[(j-i+1)*(j-i-1)]%MOD:1))%=MOD;
        for(i=1;i<len;++i)
            (f1[len]+=g1[len][i]*g[len-i]%MOD*pp[i*(len-i)+len-1])%=MOD,
            (f2[len]+=g2[len][i]*g[len-i])%=MOD;
        for(i=2;i<len;++i)for(j=1;i+j<=len;++j)
            (f3[len]+=g2[len-1][j]*(sp[i-1+j]-sp[j]+MOD)%MOD*f1[i]%MOD*    //(sp[i-1]-1)*pp[j]=sp[i-1+j]-sp[j]
                      (i+j<len?g[len-i-j]*pp[i*(len-i-j)]%MOD:1))%=MOD;
        for(i=1;i<=len;++i)
            (g[len]+=g[len-i]*pp[(len-i)*i]%MOD*
                     (i>1?f1[i]+f2[i]+f3[i]:1)%MOD)%=MOD;
        v[len]=(f1[len]+f2[len]+f3[len])%MOD;
    }
    for(i=1;i<=n;++i)
    {
        if(a[i]>i)for(j=i,k=0;j<=n;++j)
            {k=std::max(k,a[j]);if(!a[j]){nx[i]=-1;break;}if(k==j){nx[i]=j;break;}}
        else nx[i]=-1;
        if(a[i]<i)for(j=i,k=n;j;--j)
            {k=std::min(k,a[j]);if(!a[j]){ls[i]=-1;break;}if(k==j){ls[i]=j;break;}}
        else ls[i]=-1;
    }
    for(i=1;i<=n;++i)for(j=i+1;j<=n;++j)
        if(nx[i]>=ls[j]&&nx[i]<j&&ls[j]>i)is3[i][j]=1;
        else is3[i][j]=0;
    f[0]=1;for(i=1;i<=n;++i)
    {
        f[i]=f[i-1]*pp[a[i]]%MOD;if(a[i]!=i)(f[i]+=f[i-1]*pp[i])%=MOD;
        for(j=0;j<i-1;++j)
            (f[i]+=f[j]*(v[i-j]*pp[(j+1)*(i-j)]%MOD-
            ((nx[j+1]==i)+(ls[i]==j+1)+is3[j+1][i])*s[i]%MOD*s1[j]%MOD+MOD))%=MOD;
    }
    fo(f[n],'\n');
    }return 0;
}}
int main(){return xcy::mian();}