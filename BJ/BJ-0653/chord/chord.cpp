#include<bits/stdc++.h>
using namespace std;
const long long inf=0x3f3f3f3f3f3f3f3f;
vector<long long> v;
void work()
{
    long long a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    long long d=b-a;
    v.clear();
    for(long long i=1;i*i<=d;i++)
    {
        if(d%i==0)
        {
            v.push_back(i);
            v.push_back(d/i);
        }
    }
    long long ans=a*b/__gcd(a,b);
    for(auto i:v)//i|b-a,a+x
    {
        long long x=(a+i-1)/i*i-a;
        ans=min(ans,(a+x)/i*(b+x));
        // cout<<i<<" "<<x<<" "<<(a+x)/i*(b+x)<<"\n";
    }
    cout<<ans<<"\n";
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        work();
    }
}