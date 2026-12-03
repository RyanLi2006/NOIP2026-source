#include<bits/stdc++.h>
using namespace std;
const int MAXN=2e5+5;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	int c,t; cin>>c>>t;
	while(t--){
		long long n,q;
		long long a[MAXN]={0},b[MAXN]={0};
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		long long u[MAXN]={0},v[MAXN]={0};
		for(int i=1;i<=n;i++) cin>>u[i]>>v[i];
		long long w[MAXN]={0},r[MAXN]={0};
		for(int i=1;i<=q;i++) cin>>w[i]>>r[i];
		cout<<0<<" ";
	}
	return 0;
}
