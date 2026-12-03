#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
long long lcm(long long a,long long b){
	return a*b/gcd(a,b);
}
long long fun(long long a,long long b,long long mb){
//	cout<<a<<' '<<b<<' '<<mb<<' ';
	long long k=mb-a%mb;
	if(k!=mb)a+=k,b+=k;
//	cout<<a<<' '<<b<<'\n';
	return lcm(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		long long ans=lcm(a,b);
		if(a>b)swap(a,b);
		long long t=b-a;
		for(int i=1;i<=sqrt(t);i++){
			if(t%i==0){
				ans=min(ans,fun(a,b,i));
				ans=min(ans,fun(a,b,t/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
