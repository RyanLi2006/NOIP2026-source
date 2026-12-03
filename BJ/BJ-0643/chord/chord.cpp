#include<bits/stdc++.h>
using namespace std;
int a,b;
long long ans;
vector<pair<int,int> > p;
void func(int x)
{
    for(int i=2;i*i<=x;i++)
    {
        if(x%i==0)
        {
            int cnt=0;
            while(x%i==0)
            {
                x/=i;
                cnt++;
            }
            p.push_back({i,cnt});
        }
    }
    if(x>1)
        p.push_back({x,1});
}
void solve(int id,int s)
{
    if(id==p.size())
    {
        int x=(-a%s+s)%s;
        ans=min(ans,1LL*(a+x)*(b+x)/s);
        return;
    }
    for(int i=0;i<=p[id].second;i++)
    {
        solve(id+1,s);
        s*=p[id].first;
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a<b)
            swap(a,b);
        p.clear();
        ans=LONG_LONG_MAX;
        func(a-b);
        solve(0,1);
        cout<<ans<<'\n';
    }
    return 0;
}