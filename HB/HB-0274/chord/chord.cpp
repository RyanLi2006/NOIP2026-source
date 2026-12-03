#include <bits/stdc++.h>
using namespace std;
long long h(long long j,long long p,long long a,long long b){
	long long k=max((b+j-1)/j,(a+j-1)/j-(p/j));
	while(__gcd(p/j,k)!=1){
		k++;
	}
	//cout<<k<<'?';
	return k*(k+p/j)*j;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	for(long long i=1,a,b;i<=t;i++){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(b>a)swap(a,b);
		long long p=a-b,aw=1000000000000000000;
		for(long long j=1;j*j<=p;j++){
			if(p%j!=0){
				continue;
			}
			
			aw=min(aw,h(j,p,a,b));
			aw=min(aw,h(p/j,p,a,b));
		//	cout<<j<<' '<<aw<<'\n';
		}cout<<aw<<'\n';
	}
	return 0;
}
//398999 1198999
