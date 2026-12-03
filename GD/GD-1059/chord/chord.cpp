#include<bits/stdc++.h>
using namespace std;
const long long inf=5e18;
long long C,T,a,b,ans,p;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        ans=inf;
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        p=sqrt(a-b);
        for(long long i=1;i<=p;i++)
        if((a-b)%i==0)
        {
            long long x=(i-a%i)%i,j=(a-b)/i;
            ans=min(ans,(a+x)*(b+x)/i);
            x=(j-a%j)%j;
            ans=min(ans,(a+x)*(b+x)/j);
        }
        cout<<ans<<"\n";
    }
    return 0;
}