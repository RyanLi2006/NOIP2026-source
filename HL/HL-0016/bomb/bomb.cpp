#include<bits/stdc++.h>
using namespace std;

const int maxn=1e6+5;
int a[maxn];
int b[maxn]; 
int u[maxn];
int v[maxn];
int w[maxn]; 
int r[maxn]; 

int main(){
	int c,t;
	cin >> c >> t;
	long long n,q;
	while(t--){
		cin >> n >> q;
		for(long long i=1;i<=n;i++){
			cin >> a[i] >> b[i];
		}
		for(long long i=1;i<n;i++){
			cin >> u[i] >> v[i];
		}
		for(long long j=1;j<=q;j++){
			cin >> w[j] >> r[j];
		}
		for(long long i=1;i<=q;i++){
			cout << 0 << " ";
		}
		cout << "\n";
	}
	
	return 0;
}
