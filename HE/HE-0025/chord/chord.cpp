#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<string>
#include<string.h>
using namespace std;
#define ll long long
#define pb push_back
#define fi first
#define se second
int c,t,a,b;
vector<int> divv;
ll ans;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        int op=b-a;
        divv.clear();
        for(int i=1;i*i<=op;i++)
        {
            if(op%i==0)
            {
                divv.pb(i);
                if(i!=op/i) divv.pb(op/i);
            }
        }
        ans=1ll*a*b;
        for(int i:divv)
        {
            int gh=i-a%i;
            if(gh==i) gh=0;
            ans=min(ans,1ll*(a+gh)/i*(b+gh));
        }
        cout<<ans<<'\n';
    }
    return 0;
}