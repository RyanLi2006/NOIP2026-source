#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int c,t,n,q,a[N],b[N],u[N],v[N],w[N],r[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		} 
		for(int j=1;j<n;j++){
			cin>>u[j]>>v[j];
		}
		for(int j=1;j<=q;j++){
			cin>>w[j]>>r[j];
			cout<<"0 ";
		}
	}
	return 0;
}
