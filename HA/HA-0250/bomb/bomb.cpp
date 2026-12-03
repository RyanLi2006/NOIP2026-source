#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=4e5+5;
int C,T,n,q,a[N],sum[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1,x,y;i<=n;i++){
			cin>>x>>y;
			a[i]=min(x,y);
		}
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
		for(int i=1;i<n;i++){
			int x,y;
			cin>>x>>y;
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<sum[max(0ll,n-(w+1))]<<"\n";
		}
	}
	return 0;
}
