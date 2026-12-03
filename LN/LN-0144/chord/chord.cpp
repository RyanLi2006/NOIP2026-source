#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
int a,b,ans;
int gcd(int a,int b)
{
    if(b==0) return a;
    return gcd(b,a%b);
}
void work(int x)
{
    if(a%x!=b%x) return;
    int aa=(a-(a%x))+x,bb=(b-(b%x))+x;
    ans=min(ans,aa*bb/gcd(aa,bb));
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t;
    cin>>t>>t;
    while(t--)
    {
        cin>>a>>b;
        if(b>a) swap(a,b);
        int z=a-b;
        ans=a*b/gcd(a,b);
        for(int i=1;i*i<=z;i++)
        {
            if(z%i==0)
            {
                work(i),work(z/i);
            }
        }
        cout<<ans<<endl;
    }
}