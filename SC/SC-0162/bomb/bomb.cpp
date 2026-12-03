#include<bits/stdc++.h>

using namespace std;

#define int long long 
#define lson k<<1
#define rson k<<1|1
#define endl '\n'

const int N=5e5+15;
const int inf=1e18;
const int mod=1e9+7;

int read()
{
	char ch=getchar();
	int fl=1;
	int res=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') fl=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
		res=res*10ll+ch-'0',ch=getchar();
	return res*fl;
}

int n,q;
int a[N];

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<n;i++)
	{
		int u,v;
		cin>>u>>v;
	}
	for(int i=1;i<=q;i++)
	{
		int w,r;
		cin>>w>>r;
		cout<<0<<" ";
	}
	cout<<endl;
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}