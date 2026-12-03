#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        long long a,b,x,ans;
        cin>>a>>b;
        x=abs(a-b);
        ans=a*b;
        if(a==b) ans=a;
        for(int i=1;i*i<=x;i++)
        {
            if(x%i==0)
            {
                long long y=i-(a-1)%i-1;
                ans=min(ans,(a+y)*(b+y)/i);
                int j=x/i;
                y=j-(a-1)%j-1;
                ans=min(ans,(a+y)*(b+y)/j);
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
