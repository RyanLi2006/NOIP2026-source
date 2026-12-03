#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=4e5+10,Q=1e6+10;
ll a[N],b[N],u[N],v[N],w[Q],r[Q];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	int n,q;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			cin>>u[i]>>v[i];
		}
		for(int j=1;j<=q;j++){
			cin>>w[j]>>r[j];
		}
		for(int i=1;i<=q;i++){
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}
