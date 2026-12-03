#include<iostream>

int c,t;
long long n,p;

long long qpow(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1) res=res*a;
		a=a*a;
		b>>=1;
	}
	return res;
}

int main(){
	std::ios::sync_with_stdio(0);std::cin.tie(0);std::cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	std::cin>>c>>t;
	while(t--){
		std::cin>>n>>p;
		std::cout<<qpow(p,qpow(n,2))<<'\n';
	}
	return 0;
}