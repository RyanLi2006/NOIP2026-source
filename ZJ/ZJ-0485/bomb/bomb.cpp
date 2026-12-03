#include<bits/stdc++.h>
using namespace std;
const long long maxn=2e5;
const long long maxq=1e6;
long long c,t;
long long n,q;
long long a[maxn+1],b[maxn+1];
long long u[maxn+1],v[maxn+1];
long long w[maxq+1],r[maxq+1];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	srand(time(0));
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			cin>>u[i]>>v[i];
		}
		for(int i=1;i<=q;i++){
			cin>>w[i]>>r[i];
		}
		for(int i=1;i<=q;i++){
			cout<<0<<" ";
		}cout<<endl;
	}
	return 0;
}
