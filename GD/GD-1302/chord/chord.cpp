#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m;
vector<int>a;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(n>m) swap(n,m);
		a.clear();
		int ans=n*m;
		a.push_back(m-n);
		if(a[0]==1){
			cout<<ans<<'\n';
			continue;
		}
		if(m%n==0){
			cout<<m<<'\n';
			continue;
		}
		for(int i=2;i*i<=a[0];i++){
			if(a[0]%i) continue;
			if(i*i!=a[0]) a.push_back(i);
			a.push_back(a[0]/i);
		}
		sort(a.begin(),a.end());
		for(int i=0;i<a.size();i++){
			int j=a[i];
			int l=(n+j-1)/j*j;
			int r=(m+j-1)/j*j;
			int k=__gcd(l,r);
			ans=min(ans,l*r/k);
//			i=lower_bound(a.begin(),a.end(),k)-a.begin();
		}
		cout<<ans<<'\n';
	}
	return 0;
}
