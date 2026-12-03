#include<bits/stdc++.h>
using namespace std;
#define int long long 
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        int lim=max(a,b);
        if(lim<=1000)
        {
            int ans=1e18;
            for(int x=0;x<=lim;++x) ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            cout<<ans<<'\n';
        }
        else
        {
            if(abs(a-b)==1) cout<<a*b/__gcd(a,b)<<'\n';
            else if(abs(a-b)<=10000)
            {
                if(a<b) swap(a,b);
                int ans=1e18;
                for(int l=b,r=a;l<=a;++l,++r) ans=min(ans,l*r/__gcd(l,r));
                cout<<ans<<'\n'; 
            }
            else 
            {
                if(a<b) swap(a,b);
                int cnt=a-b;
                cout<<((a+cnt-1)/cnt)*cnt<<'\n';
            }
        }
    }
}