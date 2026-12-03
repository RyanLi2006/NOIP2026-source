#include<bits/stdc++.h>
#define int long long
using namespace std;
int fff(int k,int x,int y)
{
    int k1=(x+k-1)/k,k2=(y+k-1)/k;
    return k*k1*k2;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int id,T;
    cin>>id>>T;
    while(T--)
    {
        int x,y;
        cin>>x>>y;
        int num=abs(x-y);
        int ans=x*y/__gcd(x,y);
        for(int i=1;i*i<=num;i++)
        {
            if(num%i==0)
            {
                ans=min(ans,fff(i,x,y));
                ans=min(ans,fff(num/i,x,y));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
