#include<bits/stdc++.h>
using namespace std;
long long ab;
int c,t;
long long a,b;
vector<long long> v;
long long ba;
long long kk;
long long vv;
long long xx;
long long ans;
void get_vector()
{
    for(long long i=2;i*i<=ba;i++)
    {
        if(ba%i==0) v.push_back(i);
    }
    int vi=v.size();
    for(int i=0;i<vi;i++)
    {
        v.push_back(ba/v[i]);
    }
    v.push_back(ba);
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>a>>b;
        if(a>b)
        {
            ab=b;
            b=a;
            a=ab;
        }
        ba=b-a;
        if(ba==0)
        {
            cout<<b<<"\n";
            continue;
        }
        if(ba==1)
        {
            ans=a*b;
            cout<<ans<<"\n";
            continue;
        }
        v.clear();
        ans=a*b;
        get_vector();
        for(int i=0;i<v.size();i++)
        {
            vv=v[i];
            kk=(a-1)/vv+1;
            xx=kk*vv-a;
            ans=min(ans,(b+xx)*kk);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
