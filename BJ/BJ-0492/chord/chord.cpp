#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll tmp=b-a;
        if(b/a==(b+a-1)/a)
        {
            cout<<b<<endl;
        }
        else if(b/a<2)
        {
            a=(a+tmp-1)/tmp;
            b=(b+tmp-1)/tmp;
            cout<<a*b*tmp<<endl;
        }
        else
        {
            ll ans=1,ba=b/a-1;
            for(int i=1;i*i<=tmp;i++)
            {
                if(i>ba)break;
                if(tmp%i==0)
                {
                    ans=i;
                }
                if(tmp/i<=ba&&tmp%(tmp/i)==0)
                {
                    ans=tmp/i;
                    break;
                }
            }
            cout<<tmp/ans*(ans+1)<<endl;
        }
    }
    return 0;
}
