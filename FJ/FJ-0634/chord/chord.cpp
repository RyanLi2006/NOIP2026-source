/*
*/
#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,tp,bs,a,b;
int f(long long x){
	for(int i=2;i<=x/i;i++){
		if(x%i==0) return 0;
	}return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(n==m) cout<<n<<"\n";
		else if(abs(n-m)==1) cout<<n*m<<"\n";
		else if(max(n,m)%min(n,m)==0) cout<<max(n,m)<<"\n";
		else if(f(abs(n-m))){
			tp=abs(n-m),a=(n/tp+1)*tp,b=(m/tp+1)*tp;
			cout<<a*b/__gcd(a,b)<<"\n";
		}else{
			tp=abs(n-m),bs=max(n,m)/min(n,m),a=(n/tp+1)*tp,b=(m/tp+1)*tp;
			if(n%tp==0) a=n;
			if(m%tp==0) b=m;
			if(bs==1) cout<<a*b/__gcd(a,b)<<"\n";
			else if(tp%(bs-1)==0) cout<<tp/(bs-1)*tp/(bs-1)*bs/__gcd(tp/(bs-1),tp/(bs-1)*bs)<<"\n";
			else cout<<a*b/__gcd(a,b)<<"\n";
		}
	}
	return 0;
} 
