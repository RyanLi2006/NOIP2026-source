#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
void solve()
{
    int a,b;
    cin>>a>>b;
    if(a>b)
    {
        int t=a;
        a=b;
        b=t;
    }
    int fufu1=b-a;
    if(a==b)
    {
        cout<<a<<endl;
        return;
    }
    if(fufu1==1)
    {
        cout<<a*b<<endl;
        return;
    }
    if(fufu1<a)
    {
        int fufu2=a/fufu1;
        int x;
        if((fufu1*fufu2)==a)
        {
            x=0;
        }
        else
        {
            x=fufu1*(fufu2+1)-a;
        }
        cout<<min(a*b/(__gcd(a,b)),(a+x)*(b+x)/(__gcd((a+x),(b+x))))<<endl;
    }
    else
    {
        int furina=fufu1;
        for(int i=(fufu1/a+1);i>=2;i--)
        {
            if(((fufu1/i)*i)==fufu1&&(fufu1/i)>=a)
            {
                furina=fufu1/i;
                break;
            }
        }
        cout<<min(a*b/(__gcd(a,b)),furina+fufu1)<<endl;
    }
    return;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        solve();
    }
    return 0;
}

