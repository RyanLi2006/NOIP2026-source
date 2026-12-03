#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=2e5+100;

int C,T;

int n,q;
int a[N],b[N];
vector <int> g[N];

void init()
{
	cin>>n>>q;
	
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	
	for(int i=1;i<=n;i++){
		int u=0,v=0;
		cin>>u>>v;
		g[u].push_back(v);
	}
}

void solve()
{
	int w=0,j=0;
	cin>>w>>j;
	
	cout<<n<<" ";
}

signed main()
{
	freopen("bomb.in" ,"r",stdin );
	freopen("bomb.out","w",stdout);

	ios::sync_with_stdio();
	cin.tie(0);
	
	cin>>C>>T;
	
	while(T--){
		init();
		while(q--) solve();
		cout<<"\n";
	}
	
	return 0;
}
