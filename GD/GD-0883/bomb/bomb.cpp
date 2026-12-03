#include <bits/stdc++.h>
using namespace std;
const int N = 200005;
int c,t,n,p,q,a[N],b[N],u[N],v[N],w[N],r[N];

int qpow(int a, int b){
	if(b == 0)return 1;
	int ans = 1;
	while(b){
		if(b&1){
			ans = (ans*a)%N;
		}
		a = (a*a)%N;
		b>>=1;
	}
	return ans;
}



int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i =1;i<=n;i++){
			cin >> a[i]>>b[i];
		}
		for(int i =1;i<n;i++){
			cin >> u[i] >> v[i];
		}
		for(int i =1;i<=q;i++){
			cin >> w[i]>> r[i];
		}
		while(q--){
			cout << (a[q%n]+b[q%n])/2 <<" ";
		}cout <<"\n";
	}
	return 0;
}
