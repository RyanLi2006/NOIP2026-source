#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a<b) swap(a,b);
        if(a-b>=b)
        {
            int minn=a-b;
            for(int i=1;i<=sqrt(a-b);i++)
            {
                if((a-b)%i==0)
                {
                    if(i>=b)    minn=min(minn,i);
                    if((a-b)/i>=b)  minn=min(minn,(a-b)/i);
                }
            }
            cout<<minn+a-b<<'\n';
            continue;
        }
        int num=(a-1)/(a-b);
        cout<<(num+1)*num*(a-b)<<'\n';
    }
}