#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        ll a,b,x,n,m,ans,yu,c1,c2;
        cin>>a>>b;
        m=max(a,b);
        n=min(a,b);
        if(m%n==0)
        {
            cout<<m<<endl;
            continue;
        }
        x=m-n;
        if(x>n)
        {
            int k=x/n;
            if(x%k==0)x=x/k;
        }
        c1=n/x,c2=m/x;
        yu=n%x;
        if(yu==0)
        {
            ans=m/x*n;
            cout<<ans<<endl;
            continue;
        }
        m=x*(c1+1);
        n=x*(c2+1);
        ans=m/x*n;
        cout<<ans<<endl;
    }
   return 0;
}
