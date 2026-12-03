#include<bits/stdc++.h>
using namespace std;
long long solve(long long a,long long b,long long t,long long x){
	long long d=(a+x-1)/x*x;
	long long k=d-a;
	return d/x*(b+k);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<b<<'\n';
			continue; 
		}
		if(a>b) swap(a,b);
		long long ans=a*b/__gcd(a,b);
		long long t=b-a;
		for(int i=1;i*i<=t;i++){
			if(t%i==0){
				ans=min(ans,solve(a,b,t,i));
				ans=min(ans,solve(a,b,t,t/i));
			}
		}
//		long long x=((b+t-1)/t)*t-b;
//		ans=min(ans,(b+x)/__gcd(b+x,b-a)*(a+x));
		cout<<ans<<'\n';
	}
}
