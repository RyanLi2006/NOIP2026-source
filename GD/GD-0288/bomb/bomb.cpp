#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+5;
int c,t,n,q,a[N],b[N],sum;
bool cmp(int a,int b){
	return a>b;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i],sum+=a[i];
		int u,v;
		for(int i=1;i<n;i++)cin>>u>>v;
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<sum-s[w]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

