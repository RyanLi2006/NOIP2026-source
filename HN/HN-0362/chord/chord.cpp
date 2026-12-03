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
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        int d=abs(a-b);
        int minn=1e18;
        for(int i=1;i*i<=d;i++)
        {
            if(d%i==0)
            {
                int xa=a+(i-a%i)%i,xb=b+(i-b%i)%i;
                minn=min(minn,xa/gcd(xa,xb)*xb);
                int D=d/i;
                xa=a+(D-a%D)%D,xb=b+(D-b%D)%D;
                minn=min(minn,xa/gcd(xa,xb)*xb);
            }
        }
        cout<<minn<<'\n';
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

/*
0 4
1 1
1000 1
4 13
999 1000
*/