#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200005;
int n,Q;
pair<int,int> bb[N];
vector<int> e[N];
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int C,T;
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>Q;
        for(int i=1;i<=n;i++)cin>>bb[i].first>>bb[i].second;
        sort(bb+1,bb+1+n);
        reverse(bb+1,bb+1+n);
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        for(int q=1;q<=Q;q++)
        {
            int w,r;
            cin>>w>>r;
            if(w+r>=n)cout<<"0 ";
            else cout<<bb[w+r+1].first<<' ';
        }
        cout<<'\n';
    }
	return 0;
}
