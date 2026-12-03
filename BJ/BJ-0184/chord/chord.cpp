#include<bits/stdc++.h>
using namespace std;
long long c,n,a,b,d,ans,e,f,j;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>n;
    while(n--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0) cout<<b<<endl;
        else
        {
            d=(b-a);
            ans=a*b/__gcd(a,b);
            for(int i=1;i*i<=d;i++)
            {
                if(d%i==0)
                {
                    e=(a-1)/i*i+i;
                    f=(b-1)/i*i+i;
                    j=d/i;
                    ans=min(ans,e*f/__gcd(e,f));
                    e=(a-1)/j*j+j;
                    f=(b-1)/j*j+j;
                    ans=min(ans,e*f/__gcd(e,f));
                }
            }
            cout<<ans<<endl;
        }
    }
}