#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 1e5 + 10;
const ll INF = 1e18;

int c,t;
ll a,b;
ll k,tmp;
ll ans;

ll gcd(ll x,ll y)
{
    if(x == 0 || y == 0)
    {
        return max(x,y);
    }
    return gcd(y % x,x);
}
int main()     //time?
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin >> c >> t;
    while(t--)
    {
        ans = INF;
        cin >> a >> b;

        if(a < b)
        {
            swap(a,b);   // a > b;
        }
        k = gcd(a,b);

        if(a - b == 1)
        {
            ans = a * b;
        }
        else if(a % b == 0)
        {
            ans = a;
        }
        else
        {
            for(int i = 2;a - i * b >= 0;i++)
            {
                ll l,r,res;
                l = a - i * b;
                r = i - 1;

                if(l % r == 0)
                {
                    res = l / r;
                    ans = min(ans,a + res);
  //              cout << "times:"<<i<<endl;
                }
            }
        }

 //       cout <<"ans:";
        cout << ans <<endl;
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
