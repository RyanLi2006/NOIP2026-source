#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b)
{
    if(b==0)    return a;
    else
        return gcd(b,a%b);
}
signed main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int a,b;cin>>a>>b;
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(a<b) swap(a,b);
        int cha=a-b,n=sqrt(cha);
        if(n*n<cha) n++;
        if(b==cha)
        {
            cout<<a<<endl;
            continue;
        }
        if(b<cha)
        {
            int minn=2e9+5;
            for(int i=1;i<=n;i++)
            {
                if(cha%i==0&&i>=b)
                    minn=min(minn,i-b);
                if(cha%i==0&&cha/i>=b)
                    minn=min(minn,cha/i-b);
            }
            a+=minn;b+=minn;
            cout<<a*b/gcd(a,b)<<endl;
        }
        else if(b>cha)
        {
            int add=(b%cha==0?0:cha-b%cha);
            a+=add;b+=add;
            cout<<a*b/gcd(a,b)<<endl;
        }
    }
}
