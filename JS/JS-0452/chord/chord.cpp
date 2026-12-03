#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll c,t,a,b,g,p,cnt;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>a>>b;
        if(a>b)swap(a,b);
        cnt=1e9+7;
        if(a==b||a==1)
        {
            cout<<b<<endl;
            continue;
        }
        p=b-a;
        if(p>=a)
        {
            for(int i=1;i<=sqrt(b-a)+1;i++)
            {
                if(p%i==0)
                {
                    if(i>=a)cnt=min(cnt,i-a);
                    if(p/i>=a)cnt=min(cnt,p/i-a);
                }
            }
        }
        else if(p==1)cnt=0;
        else
        {
            cnt=p-a%p;
            if(cnt==p)cnt=0;
        }
        a+=cnt;
        b+=cnt;
        g=__gcd(a,b);
        cout<<g*(a/g)*(b/g)<<endl;
    }
    return 0;
}
