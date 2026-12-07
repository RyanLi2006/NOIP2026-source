#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){return b==0?a:gcd(b,a%b);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a%b==0){cout<<a<<'\n';continue;}
		long long k=a-b;
		if(b>k){
			long long c=ceil(double(b)/k)*k;
			long long d=a+(c-b);
			cout<<(d/gcd(d,c)*c)<<'\n';
			continue;
		}
		long long i,c=k;
		for(i=1;i*i<=k;i++){
			if(k%i==0){
				if(i>=b&&i<c) c=i;
				if(k/i>=b&&k/i<c) c=k/i;
			}
		}
		long long d=a+(c-b);
		cout<<(d/gcd(d,c)*c)<<'\n';
	}
	return 0;
}
