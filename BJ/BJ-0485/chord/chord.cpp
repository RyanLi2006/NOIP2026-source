#include<bits/stdc++.h>
using namespace std;
#define int long long
int yin[100010];
void solve()
{
    int a,b,cur=0;
    cin >>a>>b;
    if(a==b)
    {
        cout<<a<<"\n";
        return;
    }
    if(a>b) swap(a,b);
    int c=b-a;
    for (int i=1;i*i<=c;i++)
    {
        if(c%i==0)
        {
            yin[++cur]=i;
            if(i*i!=c) yin[++cur]=c/i;
        }
    }
    int minn=1e18;
    for (int i=1;i<=cur;i++)
    {
        int x=yin[i]*(a/yin[i]);
        if(x<a) x+=yin[i];
        minn=min(minn,x*(x+c)/yin[i]);
        //cout<<i<<" "<<yin[i]<<" "<<x<<" "<<x+c<<endl;
    }
    cout<<minn<<"\n";
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t;
    cin >>t>>t;
    while(t--) solve();
    return 0;
}
