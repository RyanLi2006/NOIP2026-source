#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> pii;
auto getmax=[](auto &a,auto b){a=max(a,b);};
auto getmin=[](auto &a,auto b){a=min(a,b);};
const ll inf=1e18;
const int mod=1e9+7;
const int N=2e5+10;

int _,T,n,m;
int a[N],b[N];

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin>>_>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1; i<=n; i++) cin>>a[i]>>b[i];
		for(int i=1,u,v; i<=n-1; i++) cin>>u>>v;
		sort(a+1,a+n+1);
		while(m--){
			int w,r;
			cin>>w>>r;
			cout<<a[max(0,n-w-1)]<<" ";
		}
		cout<<endl;
	}

	return 0;
}