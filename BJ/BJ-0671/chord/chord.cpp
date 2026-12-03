
#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a%b==0)
        {
            cout<<a<<'\n';
            continue;
        }
        long long d=a-b,ans=0x3f3f3f3f3f3f3f3f;
        for(int i=1;i*i<=d;i++)
        {
            if(d%i!=0)continue;
            int a1=i,a2=d/i;
            if(a%a1==0)
            {
                ans=min(ans,a/a1*b);
            }
            else
            {
                ans=min(ans,(a+(a1-(a%a1)))/a1*(b+(a1-(a%a1))));
            }
            if(a%a2==0)
            {
                ans=min(ans,a/a2*b);
                continue;
            }
            else
            {
                ans=min(ans,(a+(a2-(a%a2)))/a2*(b+(a2-(a%a2))));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
