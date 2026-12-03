#include <bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c,ans;
int lcm_(int x,int y)
{
    return x*y/__gcd(x,y);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        cin>>a>>b;
        c=abs(a-b);
        if(c==0)
        {
            cout<<a<<'\n';
            continue;
        }
        ans=2e18;
        for(int i=1;i*i<=c;i++)
        {
            if(c%i!=0) continue;
            if(a%i==0) ans=min(ans,lcm_(a,b));
            else ans=min(ans,lcm_(a/i*i+i,b/i*i+i));
            int j=c/i;
            if(a%j==0) ans=min(ans,lcm_(a,b));
            else ans=min(ans,lcm_(a/j*j+j,b/j*j+j));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
// fropen("chord.in","r",stdin);
//freopen("chord.out","w",stdout);
// i cant do T3T4,i think it's yellowblueblackblck
//i want to join luogu JS NOIP mihuo xingwei dashang,BUT i dont know how to use chinese in linux
//100+48+0+0=148 can i get 1=?although i'm in grade7
