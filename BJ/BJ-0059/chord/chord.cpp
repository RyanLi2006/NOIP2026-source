#include <iostream>
#include <cstdio>
#include <algorithm>
#include <string>
#include <cmath>
#define fin freopen("chord.in","r",stdin);
#define fout freopen("chord.out","w",stdout);
using namespace std;
typedef long long lli;
const lli inf=2e18;
int tests,n,m;
lli ans;
inline lli solve(int x)
{
    lli a=((n-1)/x+1)*x,b=((m-1)/x+1)*x;
    return a*b/x;
}
int main()
{
    fin
    fout
    cin >> tests >> tests;
    while(tests--)
    {
        cin >> n >> m;
        ans=inf;
        int x=abs(n-m);
        if(x==0)
            ans=n;
        for(int i=1;i*i<=x;i++)
            if(x%i==0)
            {
                ans=min(ans,solve(i));
                ans=min(ans,solve(x/i));
            }
        cout << ans << endl;
    }
    return 0;
}
