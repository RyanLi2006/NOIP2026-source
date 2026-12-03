#include <bits/stdc++.h>
using namespace std;
long long n,c,t,m;
inline int gcd(int a,int b)
{
    if(!b) return a;
    return gcd(b,a%b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        if(n==m) 
        {
            cout<<n<<"\n";
            continue;
        }
        int cur=abs(n-m);
        vector <int> fac;
        int subs=cur;
        for(int i=1;i*i<=subs;i++) 
        {
            if(cur%i==0)
            {
                fac.push_back(i);
                if(i!=cur/i) fac.push_back(cur/i);
            }
        }
        long long ans=LONG_LONG_MAX;
        for(auto k:fac)
        {
            int offs=(k-n%k)%k;
            ans=min(ans,1ll*(offs+n)/k*(offs+m));
        }
        cout<<ans<<"\n";
    }
    return 0;
}