#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		int a[1000010];
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			int x;
			cin>>x;
			a[i]=min(a[i],x);
		}
		sort(a+1,a+n+1); 
		while(q--){
		int ans=0;
			int x,y,z;
			cin>>x>>y>>z;
			for(int i=1;i<=max(n-(y+z+1),(long long)0);i++){
				ans+=a[i];
			}
			cout<<ans<<'\n';
		}
	}
	
	return 0;
}

