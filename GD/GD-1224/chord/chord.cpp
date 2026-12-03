#include<bits/stdc++.h>
using namespace std;
long long c,T,a,b;
long long solve(long long a,long long b,long long d){
	if(a%d==0){
		long long gc=__gcd(a,b);
		return a*b/gc;
	}
	long long tmp=d-a%d;
	a+=tmp,b+=tmp;
	return a*b/d;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==1){
			cout<<b<<'\n';
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		long long d=b-a;
		if(a%d==0){
			long long gc=__gcd(a,b);
			cout<<a*b/gc<<'\n';
			continue; 
		}
		long long ans=a*b;
		for(long long i=1;i*i<=d;i++){
			if(d%i==0){
				ans=min(ans,solve(a,b,i));
				if(i*i!=d)ans=min(ans,solve(a,b,d/i));
			}
		}
		cout<<ans<<'\n';
	}
}
