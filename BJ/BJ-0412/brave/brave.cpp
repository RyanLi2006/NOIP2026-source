#include<bits/stdc++.h>
using namespace std;

int main(){

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	int c,t;
	cin >> c >> t;
	while(t--){
		int n,q;
		int a[500005],x[500005],mst[500005],f[500005];
		long long b,y,r,d,minm = 1e9,maxm=0;
		cin >> n >> q;
		for(int i = 1;i <= n;i++) mst[i] = 0;
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= n;i++){
			cin >> x[i]; 
			mst[x[i]] = a[i];
			if(x[i] > maxm) maxm = x[i];
			if(x[i] < minm) minm = x[i];
		}
		while(q--){
			cin >> b >> y >> r;
			d = 1;
			for(int i = minm;i <= maxm;i++) f[i] = 0;
			for(int i = 1;i <= r;i++){
				y += d;
				if(y < minm||y > maxm){
					break;
				}if(mst[y]!=0){
					f[y] += 1;
					if(b >= mst[y]&&f[y]==1){
						b+=mst[y];
					}else{
						if(f[y]==2) break;
						d*=-1;
					}
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
