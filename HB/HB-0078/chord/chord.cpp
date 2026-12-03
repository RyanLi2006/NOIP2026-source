#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int cha=b-a;
        if(cha==1)
        {
            cout<<b*a<<"\n";
            continue;
        }
        if(b%a==0)
        {
            cout<<b<<"\n";
            continue;
        }
        int ans=a*b;
        for(int i=1;i<=sqrtl(cha);i++)
        {
            if(cha%i!=0) continue;
            int bs=((b-1)/i)+1;
            int jia=bs*i-b;
            ans=min(ans,((a+jia)/i)*(b+jia));
            int ii=cha/i;
            bs=((b-1)/ii)+1;
            jia=bs*ii-b;
            ans=min(ans,((a+jia)/ii)*(b+jia));
        }
        cout<<ans<<"\n";
    }
    return 0;
}