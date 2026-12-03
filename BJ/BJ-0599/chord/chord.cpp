#include <bits/stdc++.h>
using namespace std;
// #define int long long
int C,t,a,b;
vector<int> fac;
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        int c=(a>b?a-b:b-a);
        fac.clear();
        for(int i=1;i*i<=c;i++)
            if(c%i==0)
            {
                fac.push_back(i);
                if(i*i<c)
                    fac.push_back(c/i);
            }
        long long ans=0x3f3f3f3f3f3f3f3fll;
        for(int x:fac)
        {
            int tmp=a%x;
            int ad=(tmp?x-tmp:0);
            ans=min(ans,(long long)(a+ad)*(b+ad)/x);
        }
        cout<<ans<<"\n";
    }
}
