#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int c,T;
int n,q;
int a[N],b[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	long long ans=0;
	for(int i=1;i<=n;i++){
		ans+=a[i];
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		long long sum=ans;
		for(int i=1;i<=w+1;i++){
			sum-=a[i];
		}
		cout<<sum<<" ";
	}
	cout<<endl;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}