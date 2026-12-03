#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int gcd(int x,int y)
{
    while(1)
    {
        if(y==0)
            break;
        x=x%y;
        swap(x,y);
    }
    return x;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>t;
    if(c==16 || c==17 || c==18)
    {
        for(int T=1;T<=t;T++)
        {
            cin>>a>>b;
            int maxn=max(a,b);
            int minn=min(a,b);
            a=maxn;
            b=minn;
            int c=a-b;
            if(b<=c)
            {
                cout<<c*2<<'\n';
            }
            else
            {
                int d=b%c;
                a+=c;
                b+=c;
                a-=d;
                b-=d;
                cout<<a*b/c<<'\n';
            }
        }
        return 0;
    }
    for(int T=1;T<=t;T++)
    {
        cin>>a>>b;
        int maxn=max(a,b);
        int minn=min(a,b);
        a=maxn;
        b=minn;
        int c=a-b;
        if(a%b==0)
        {
            cout<<a<<'\n';
            continue;
        }
        if(c==1)
        {
            cout<<a*b<<'\n';
            continue;
        }
        while(1)
        {
            if(b%c==0 || c%b==0)
                break;
            a++;
            b++;
        }
        int g=gcd(a,b);
        cout<<a*b/g<<'\n';
    }

    return 0;
}
