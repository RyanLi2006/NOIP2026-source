#include<iostream>
#include<iomanip>
#include<vector>
#include<cmath>
#include<algorithm>

const int MAXN=2e6+5;
int c,t,idx;
long long a,b;
long long v[MAXN];

long long max(long long a,long long b){
	if(a>b) return a;
	return b;
}
long long bi(long long x){
	int l=0,r=idx,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(v[mid]<x){
			ans=max(ans,mid);
			l=mid+1;
		}
		else r=mid-1;
	}
	if(x==v[ans]) return v[ans];
	return v[ans+1];
}
long long gcd(long long a,long long b){
	if(!b) return a;
	return gcd(b,a%b);
}
long long lcm(long long a,long long b){
	return a/gcd(a,b)*b;
}

int main(){
	std::ios::sync_with_stdio(0);std::cin.tie(0);std::cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::cin>>c>>t;
	long long n,x;
	while(t--){
		idx=0;
		std::cin>>a>>b;
		if(b>a) std::swap(a,b);
		n=a-b;
		if(a==b){
			std::cout<<a<<'\n';
			continue;
		}
		if(b>n){
			if(n==1) std::cout<<lcm(a,b)<<'\n';
			else{
				x=(b+n-1)/n*n-b;
				a+=x,b+=x;
				std::cout<<lcm(a,b)<<'\n';
			}
			continue;
		}
		long long sq=std::sqrt(n);
		for(int i=1;i<=sq;++i){
			if(!(n%i)){
				v[++idx]=i;
				v[++idx]=n/i;
			}
		}
		std::sort(v+1,v+idx+1);
		x=bi(b);
		a+=x-b,b=x;
		std::cout<<lcm(a,b)<<'\n';
	}
	return 0;
}