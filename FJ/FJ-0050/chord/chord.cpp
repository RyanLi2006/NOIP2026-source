#include<bits/stdc++.h>
#define int long long
#define R read()
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define gc getchar
using namespace std;
int read()
{
    int x=0,f=1;
    char c=gc();
    while(c<'0'||c>'9') (c=='-'&&(f=-1,1)),c=gc();
    while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+(c-'0'),c=gc();
    return x*f;
}
void write(int x,char xx)
{
    static int st[35],top=0;
    if(x<0) putchar('-'),x=-x;
    do st[++top]=x%10,x/=10;
    while(x);
    while(top) putchar(st[top]+'0'),top--;
    putchar(xx);
}
int a,b,ans,g;
void solve()
{
    a=R,b=R,ans=1;
    if(a<b) swap(a,b);
    while(1)
    {
        if(a%b==0){ans*=a;break;}
        else if(a-b==1) {ans*=a*b;break;}
        g=__gcd(a,b),ans*=g,a/=g,b/=g;
        if(a%b==0){ans*=a;break;}
        else if(a-b==1) {ans*=a*b;break;}
        int op=a-b,fl=0,s;
        for(int i=2;i*i<=op;i++) if(op%i==0) {fl=i;break;}
        if(!fl) fl=op;
        s=a%fl,a+=fl-s,b+=fl-s;
    }
    write(ans,'\n');
}
int cid,T=1;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cid=R,T=R;
    while(T--) solve();
    return 0;
}
/*
8:57 100 pts
*/