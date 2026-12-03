#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int X=b-a;
        if(b==a)
        {
            cout<<a<<endl;
            continue;
        }
        int ans=1e18;
        for(int _=1;_*_<=X;_++)
        {
            if(X%_!=0) continue;
            int x=_;
            int A=((a+x-1)/x)*x,B=((b+x-1)/x)*x;
            ans=min(ans,A*B/__gcd(A,B));
            x=X/_;
            A=((a+x-1)/x)*x,B=((b+x-1)/x)*x;
            ans=min(ans,A*B/__gcd(A,B));
        }
        cout<<ans<<endl;
    }
    return 0;
}
