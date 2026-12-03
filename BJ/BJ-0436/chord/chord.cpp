#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
signed main()
{
    //system("diff chord.out chord.ans"); return 0;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int testid,t; cin>>testid>>t; while(t--)
    {
        cin>>a>>b;
        if(a==b) cout<<a<<'\n';
        else
        {
            int d=abs(a-b),ans=4e18;
            for(int i=1; i<=sqrt(d); ++i)
            {
                if(d%i==0)
                {
                    int gta=(a+i-1)/i*i;
                    ans=min(ans,gta*(b+gta-a)/i);
                    gta=(a+d/i-1)/(d/i)*(d/i);
                    ans=min(ans,gta*(b+gta-a)/(d/i));
                }
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
