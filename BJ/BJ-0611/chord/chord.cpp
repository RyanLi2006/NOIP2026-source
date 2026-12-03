#include<bits/stdc++.h>
using namespace std;
long long id,T,a,b,ans;
void solve(long long g)
{
    long long x=g-b%g;
    ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>id>>T;
    while(T--)
    {
        cin>>a>>b;
        ans=a*b/__gcd(a,b);
        if(a<b) swap(a,b);
        long long p=a-b;
        for(int i=1;i*i<=p;i++)
        {
            if(p%i!=0) continue;
            if(i*i==p) solve(i);
            else
            {
                solve(i);
                solve(p/i);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
