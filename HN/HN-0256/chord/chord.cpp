#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>n>>m;
    while(m--)
    {
        int a,b;
        cin>>a>>b;
        int i=0,minv=1e9;
        if(a==b)
        {
            cout<<b<<endl;
            continue;
        }
        // if(__gcd(a,b)==1&&max(a,b)>=2*min(a,b))
        // {
        //     cout<<abs(a-b)*2<<endl;
        //     continue;
        // }
        if(a==b-1||b==a-1)
        {
            cout<<a*b<<endl;
            continue;
        }
        if(a==1&&b!=1)
        {
            cout<<b<<endl;
            continue;
        }
        else if(b==1&&a!=1)
        {
            cout<<a<<endl;
            continue;
        }
        // if(abs(a-b)%10==0)
        // {
        //     cout<<min(a,b)*abs(a-b)<<endl;
        //     continue;
        // }
        while(++i)
        {
            if(__gcd(a+i,b+i)==a+i||__gcd(a+i,b+i)==b+i)
            {
                cout<<max(a+i,b+i)<<endl;
                break;
            }
        }
    }
    // cout<<__gcd(63,1000000000);
    return 0;
}
