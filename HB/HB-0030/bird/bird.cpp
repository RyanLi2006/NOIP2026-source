#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mx=5100;
const int mod=1e9+7;
int n,p;
int a[mx];
int c,t;
int ksm(int x,int y)
{
    int aa=1;
    while(y)
    {
        if(y&1) aa*=x,aa%=mod;
        x*=x,x%=mod;
        y>>=1;
    }
    return aa;
}
int fread()
{
    int x=0,w=1;char ch=getchar();
    while(ch<'0'||ch>'9') w=ch=='-'?-1:1,ch=getchar();
    while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
    return x*w;
}
signed main()
{
    // freopen("bird.in","r",stdin);
    // freopen("bird.out","w",stdout);
    c=fread(),t=fread();
    while(t--)
    {
        n=fread(),p=fread();
        for(int i=1;i<=n;i++) a[i]=fread();

    }
}