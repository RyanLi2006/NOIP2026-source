#include<bits/stdc++.h>
#define int long long
#define PI pair<int,int>
using namespace std;
int rd()
{
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
void write(int x)
{
    if(x<0){putchar('-'),x=-x;}
    if(x<10){putchar(x+'0');return;}
    write(x/10);
    putchar(x%10+'0');
    return;
}
int gcd(int a,int b)
{return (b==0?a:gcd(b,a%b));}
int lcm(int a,int b)
{return a/gcd(a,b)*b;}//这里一定要注意，不然爆long long
void sol()
{
    int a=rd(),b=rd(),ans=4e18;
    if(a<b)swap(a,b);//make sure a>=b
    if(a%b==0)
    {//
        write(a),putchar(10);
        return;
    }
    int dt=a-b;//现在dt>0
    for(int i=1;i*i<=dt;++i)
    {
        if(dt%i!=0)continue;
        int tmp=i;
        int aa=(a+(tmp-1))/tmp,bb=(b+(tmp-1))/tmp;
        ans=min(ans,lcm(aa,bb)*tmp);
        tmp=dt/i;
        aa=(a+(tmp-1))/tmp,bb=(b+(tmp-1))/tmp;
        ans=min(ans,lcm(aa,bb)*tmp);
    }
    write(ans),putchar(10);
    return;
}
signed main()
{
#define FILE "chord"
freopen(FILE".in","r",stdin);
freopen(FILE".out","w",stdout);
    int cid=rd(),_=rd();
    while(_--)sol();
    return 0;
}