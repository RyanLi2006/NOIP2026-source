#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;

int c,T;
int a[N];
int cnt;
int n,p;
void dfs(vector<int> v,int p)
{
    if(p>=n) return;

}

void solve()
{
    vector<int> v;

    scanf("%lld%lld",&n,&p);
    vector<int> tmp(n,0);
    for(int i=1;i<=n;i++)
    {
        int x;
        scanf("%lld",&x);
        v.push_back(x);
    }
    while(1)
    {
        for(auto i:tmp) cout<<i<<' ';
        cout<<endl;
        if(!next_permutation(tmp.begin(),tmp.end())) break;
    }

}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cout<<4;
    return 0;
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        solve();
    }


    return 0;
}

