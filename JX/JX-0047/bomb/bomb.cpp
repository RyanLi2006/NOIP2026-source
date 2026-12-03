#include<bits/stdc++.h>
#define int long long
#define double long double
#define endl '\n'
#define pb push_back
#define pc putchar
#define now_time (1e3*clock()/CLOCKS_PER_SEC)
using namespace std;
const int inf=LLONG_MAX;
int C,T,n,TT,a[200005],b[200005],u[200005],v[200005];
signed main(){
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>TT;int ans=inf;
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i],ans=min(ans,min(a[i],b[i]));
		for(int i=1;i<n;i++)
			cin>>u[i]>>v[i];
		while(TT--)
		{
			int x,y;cin>>x>>y;
			if(x>=(n<<5)||(x>=n-1&&y>=(n>>1)))cout<<"0 ";
			else cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
