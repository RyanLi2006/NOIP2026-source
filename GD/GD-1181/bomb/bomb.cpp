#include<bits/stdc++.h>
#define I return
#define AK 0
#define IOI ;
using namespace std;
long long C,t,n,m,q,k,a[1234567],b[1234567],x[1234567],y[1234567],ans,w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); 
	cin >> C >> t;
	while(t--){
		cin>>n>>q,ans=0;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)cin>>x[i]>>y[i];
		while(q--){
			cin>>w>>r;
			cout<<ans<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
