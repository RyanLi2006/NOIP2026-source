#include <bits/stdc++.h>
#define int long long
using namespace std;
int mygcd(int a,int b)
{
    if(b == 0)return a;
    return mygcd(b,a%b);
}
int calc(int a,int b)
{
    if(a > b)swap(a,b);
    if(a == b)return a;
    if(b-a == 1)return a*b;
    int ans = 2e18;
    for(int i = 0;i < b-a;i++)
    {
        ans = min(ans,(a+i)*(b+i)/mygcd(a+i,b+i));
    }
    return ans;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.ans","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        int a,b;
        cin >> a >> b;
        cout << calc(a,b) << "\n";
    }
    return 0;
}