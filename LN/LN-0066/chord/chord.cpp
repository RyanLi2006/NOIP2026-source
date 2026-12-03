#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b)
{
    if(b==0) return a;
    return gcd(b,a%b);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int x,y;
        cin>>x>>y;
        if(max(x,y)%min(x,y)==0)
        {
            cout<<max(x,y)<<'\n';
            continue;
        }
        if(abs(x-y)==1)
        {
            cout<<x*y<<'\n';
            continue;
        }
        int a=max(x,y),b=min(x,y);
        if(a<=10&&b<=10)
        {
            int mn=a*b/gcd(a,b);
            for(int i=1;i<=mn-a;i++)
            {
                mn=min(mn,(a+i)/gcd(a+i,b+i)*(b+i));
            }
            cout<<mn<<'\n';
            continue;
        }
        x=a-b;
        if(x<b)
        {
            int t=b/x;
            int mn=(t+1)*x-b;
            a+=mn;
            b+=mn;
            int k=gcd(a,b);
            cout<<a/k*b<<'\n';
            continue;
        }
        int mn=INT_MAX;
        for(int i=1;i*i<=x;i++)
        {
            if(x%i==0)
            {
                if(i>=b) mn=min(mn,i);
                if(x/i>=b) mn=min(mn,x/i);
            }
        }
        mn-=b;
        a+=mn;
        b+=mn;
        int k=gcd(a,b);
        cout<<a/k*b<<'\n';
    }
    return 0;
}

