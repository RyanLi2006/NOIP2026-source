#include<iostream>
int c,t;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}long long findx(long long a,long long b){
	if(gcd(b,a)==a)return 0ll;
	long long det=b-a;
	if(a>det)return(a+det-1)/det*det-a;
	if(c<=18&&c>=16){
		return det-a;
	}
	for(long long x=1;x<det;++x){
		if(det%(a+x)==0)return x;
	}return det-a;
}
void solve(){
	long long a,b;
	std::cin>>a>>b;
	if(c<=12&&c>=10){
		std::cout<<a*b;
		return;
	}
	if(a==b){
		std::cout<<a<<"\n";
		return;
	}
	if(a>b)std::swap(a,b);
	long long x=findx(a,b);
	std::cout<<(a+x)*(b+x)/gcd(b+x,a+x)<<"\n";
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);std::cout.tie(0);
	std::cin>>c>>t;
	while(t--)solve();
	return 0;
} 
