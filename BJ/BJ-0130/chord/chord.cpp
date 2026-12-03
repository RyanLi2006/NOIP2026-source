#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll x,y,d,f,t,tx,ty;
ll ans,sq;
inline void cal(ll g)
{
    f=(x+g-1)/g;
    t=g*f-x;
    tx=g*f;
    ty=y+t;
    ans=min(ans,tx*ty/__gcd(tx,ty));
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>c>>T;
    while(T--)
    {
        cin>>x>>y;
        if(x==y)
        {
            cout<<y<<endl;
            continue;
        }
        if(x>y)
        {
            swap(x,y);
        }
        d=y-x;
        ans=x*y/__gcd(x,y);
        sq=sqrt(d+10);
        for(int i=1;i<=sq;i++)
        {
            if(d%i==0)
            {
                cal(i);
                cal(d/i);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
