#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010,mod=1e9+7;
int read()
{
int x=0,f=1;
char ch=getchar();
while(ch<'0'||ch>'9')
{
if(ch=='-') f=-1;
ch=getchar();
}
while(ch>='0'&&ch<='9')
{
x=(x<<3)+(x<<1)+(ch^48);
ch=getchar();
}
return f*x;
}
int c,t;
int a[N],b[N];
inline int quick(int a,int b)
{
int res=1;
while(b)
{
if(b&1) res=res*a%mod;
a=a*a%mod;
b>>=1;
}
return res;
}
int mask,ans,n,p;
signed main()
{
freopen("bird.in","r",stdin);
freopen("bird.out","w",stdout);
c=read(),t=read();
while(t--)
{
    n=read(),p=read();
    bool f=0,ff=0;
for(int i=1;i<=n;i++)
{
a[i]=read();
if(a[i]!=i) f=1;
if(a[i]!=0) ff=1;
}
if(f==0)
{
for(int i=n;i<=n*n;i++)
{
ans+=quick(p,i);
ans%=mod;
}
cout<<ans<<"\n";
}
if(ff==0)
{
for(int i=0;i<=n*n;i++)
{
ans+=quick(p,i);
ans%=mod;
}
cout<<ans<<"\n";
}
if(p==1) cout<<n<<"\n";
}
return 0;
}
