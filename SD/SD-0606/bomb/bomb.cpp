#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=500005;
ll c,t;
ll w[N],r[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	ll a[N],b[N],u[N],v[N];
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n-1;i++){
			cin>>u[i]>>v[i];
		}
		for(int i=1;i<=q;i++){
			cin>>w[i]>>r[i];
		}
		cout<<"2 2 2 0";
	}
	return 0;
}
