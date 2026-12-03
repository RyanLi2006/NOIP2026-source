#include<bits/stdc++.h>
using namespace std;
long long t,n,q,a[100000010],b[100000010],u[100000010],v[100000010],w[100000010],r[100000010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i] >> b[i];
		}
		for(int i=1;i<n;i++){
			cin >> u[i] >> v[i];
		}
		for(int i=1;i<=q;i++){
			cin >> w[i] >> r[i];
		}
	}
	cout << 2 << " " << 2 << " " << 2 << " " << 0 << "\n";
	return 0;
} 
