#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x,ans,l=10000;
long long s()
{
    long long r=__gcd(a+x,b+x);
    return ((a+b)*x+a*b+x*x)/r;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>a>>b;
        ans=1000000000000000000;
        if(b>a)swap(a,b);
        if(a-b==1)ans=a*b;
        else if(a==b)ans=a;
        else
        {
            for(x=0;x<=max(a-b,l);x++)
            {
                ans=min(ans,s());
                if(ans==a+x)break;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
