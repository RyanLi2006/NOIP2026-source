#include<bits/stdc++.h>
#define int long long
using namespace std;
   int a,b;
int mini=0;
void check(int x)
{
    if(x==1)
    {
        mini=min(mini,a*b);
        return;
    }
    if(b%x==0)
    {
        mini=min(mini,a*b/x);
    }else
    {
        int g=x-(b%x);
        mini=min(mini,(a+g)*(b+g)/x);
    }
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        mini=1e18;
        cin>>a>>b;
        if(a<b)
        swap(a,b);
        int g=abs(a-b);
        if(g==0)
        {
            cout<<a<<"\n";
            continue;
        }
        for(int i=1;i<=sqrt(g)+3;i++)
        {
            if(g%i==0)
            {
                check(i);
                check(g/i);
            }
        }
        cout<<mini<<"\n";
    }
}