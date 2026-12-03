#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;//
const long long inf=1e18;
int c,t;
long long a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        long long ans=inf;
        cin>>a>>b;
        long long c=abs(a-b);
        if(c==0)
        {
            cout<<a<<"\n";
            continue;
        }
        for(int i=1;i*i<=c;i++)
        {
            if(c%i!=0) continue;
            long long aa=(a+i-1)/i*i;
            long long bb=(b+i-1)/i*i;
            ans=min(ans,aa/i*bb);
            //if(aa/i*bb==16) cout<<i<<" "<<aa<<" "<<bb<<"\n";
            int j=c/i;
            aa=(a+j-1)/j*j;
            bb=(b+j-1)/j*j;
            ans=min(ans,aa/j*bb);
            //if(aa/j*bb==16) cout<<j<<" "<<aa<<" "<<bb<<"\n";
        }
        cout<<ans<<"\n";
    }
    return 0;
}
