#include <bits/stdc++.h>
using namespace std;
long long lcm(int a,int b)
{
    return 1ll*a*b/(__gcd(a,b));
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);//b>=a
        long long ans=lcm(a,b);
        for(int g=1;g*g<=b-a;g++)
        {
            if((b-a)%g==0)
            {
                int x=(int)ceil(1.0*a/g)*g-a;
                ans=min(ans,lcm(a+x,b+x));
                x=(int)ceil(1.0*a/((b-a)/g))*((b-a)/g)-a;
                ans=min(ans,lcm(a+x,b+x));
            }
        }
        cout<<ans<<'\n';
    }
}
//8:58