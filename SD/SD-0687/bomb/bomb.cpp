#include<bits/stdc++.h>
using namespace std;
#define int long long
#define x first
#define y second
const int N=1e6+10,P=1e9+7;
int c,T;
int n,m;
int a[N];
int b[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		sort(b+1,b+n+1);
		for(int i=1;i<=n;i++){
			a[i]=max(a[i-1],b[i]);
		}
		while(m--){
			int w,r;
			cin>>w>>r;
			w=min(w,n);
			cout<<a[n-w]<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
