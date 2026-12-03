#include<bits/stdc++.h>
#define endl '\n' 
using namespace std;
int c,t,n,q,a[1000005],b[1000005],u[1000005],v[1000005],w[1000005],r[1000005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<=n;i++)cin>>u[i]>>v[i];
		for(int i=1;i<=q;i++)cin>>w[i]>>r[i];
	}
	return 0;
}
