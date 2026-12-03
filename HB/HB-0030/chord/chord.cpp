#include<bits/stdc++.h>
#define int long long
using namespace std;
int ffread()
{
    int x=0,w=1;char ch=getchar();
    while(ch<'0'||ch>'9') w=ch=='-'?-1:1,ch=getchar();
    while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
    return x*w;
}
int gcd(int x,int y)
{
    if(y==0) return x;
    return gcd(y,x%y);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ffread();
    int T=ffread();
    while(T--)
    {
        int a=ffread(),b=ffread();
        int n=(((a-b)>=0)?(a-b):(b-a));
        int ans=a*b/gcd(a,b);
        for(int i=1;i*i<=n;i++)
        {
            if(n%i!=0) continue;
            int d=i;
            int x=d-a%d;
            ans=min(ans,(a+x)*(b+x)/d);
            d=n/i;
            x=d-a%d;
            ans=min(ans,(a+x)*(b+x)/d);
        } 
        cout<<ans<<endl;
    }
}