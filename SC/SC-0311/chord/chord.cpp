#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int a,b;
int c,T;
int num;
int ans;
// int vvv[105][105]
inline int lcm(int x,int y)
{
    return (x*y)/__gcd(x,y);
}
signed main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> T;
    while(T--)
    {
        cin >> a >> b;
        if(a>b)swap(a,b);
        ans=LLONG_MAX;
        if(!(b%a))
        {
            cout << b << '\n';
            continue;
        }
        num=b-a;
        if(a>b/2)
        {
            if(b%(b-a)!=0)
            {
                int tmp=(b/num+1)*num;
                a+=(tmp-b);
                cout << lcm(tmp,a) << '\n';
            }
            else cout << lcm(a,b) << '\n';
            continue;
        }
        // 
        for(int k=2;k<=((b/a)>=100000000?14000000:b/a);++k)
        {
            if(b-k*a<k-1)
            {
                // cout << k << '\n';
                break;
            }
            int x=(b-k*a)/(k-1);
            if(!((b+x)%(a+x)))
            {
                ans=min(ans,(b+x));
                // if(ans==1000000068)
                // {
                //     cout << k << '\n';
                // }
                continue;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}