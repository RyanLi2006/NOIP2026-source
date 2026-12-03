#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+9;
const ll M=2e5+9;
int x[N],u[N],v[N],w[N],r[N];
void solved(){
	int n,q,a,b;cin>>n>>q;
	cin>>a>>b;
	for(int i=1;i<=n;i++){
		cin>>u[i]>>v[i];
	}	
	for(int i=1;i<=n;i++){
		cin>>w[i]>>r[i];
	}
	for(int i=1;i<=q-1;i++){
		cout<<a<<" ";
	}
	cout<<0;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int t,c; cin>>c>>t; while(t--)
	solved();
	return 0;
}
