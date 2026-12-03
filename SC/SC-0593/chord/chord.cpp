#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long n,m;
		cin>>n>>m;
		if(n<m) swap(n,m);
		long long k=n-m;
		long long mi=n*m;
		if(n==m) {cout<<n<<"\n";continue;}
		for(long long i=1;i*i<=k;i++){
			if(k%i) continue;
			if(n%i==0) {
			}else{
				long long x=(n/i+1)*i-n;
				mi=min(mi,(n*m+x*n+x*m+x*x)/i);
			}
			long long j=k/i;
			if(n%j==0) {
				mi=min(n*m/j,mi);
			}else{
				long long x=(n/j+1)*j-n;
				mi=min(mi,(n*m+x*n+x*m+x*x)/j);
			}
		}
		cout<<mi<<"\n";
	}
	return 0;
}