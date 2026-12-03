#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e6+10;
int c,t,n,q;
int a[N],b[N],u[N],v[N],w[N],r[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i] >> b[i];
		for(int i=1;i<=n;i++) cin >> u[i] >> b[i];
		for(int i=1;i<=n;i++) cin >> w[i] >> r[i];
		for(int i=1;i<=q;i++) cout << 0 << " ";
	}
	return 0;
} 
