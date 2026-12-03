#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int gcd(int a,int b)
{
    if(b==0)
    {
        return a;
    }
    return gcd(b,a%b);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        int x,y;
        cin>>x>>y;
        int mini=1e18;
        if(abs(x-y)>1e4)
        {
            for(int i=0;i<=2e4;i++)
            {
                mini=min(mini,(x+i)*(y+i)/gcd(x+i,y+i));
            }
            for(int i=0;i<=2e4;i++)
            {
                int tmpx=x+abs(x-y)-i,tmpy=y+abs(x-y)-i;
                mini=min(mini,tmpx*tmpy/gcd(tmpx,tmpy));
            }
        }
        else
        {
            for(int i=0;i<=abs(x-y);i++)
            {
                mini=min(mini,(x+i)*(y+i)/gcd(x+i,y+i));
            }
        }
        cout<<mini<<"\n";
    }
    return 0;
}