#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(int argc,char* argv[])
{
    assert(freopen("bomb.in","r",stdin));
    assert(freopen("bomb.out","w",stdout));
#ifdef BITBYBIT_LOCAL    
    if(argc==3)
    {
        assert(freopen(argv[1],"r",stdin));
        assert(freopen(argv[2],"w",stdout));
    }
#endif
    cin.tie(nullptr)->sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        vector<int> a(n+1),b(n+1);
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        vector<vector<int>> g(n+1,vector<int>(n+1));
        for(int i=1;i<=n-1;i++)
        {
            int x,y;
            cin>>x>>y;
            g[x].push_back(y);
            g[y].push_back(x);
        }
        
    }
    return 0;
}