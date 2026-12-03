#include <iostream>
using namespace std;

long long C,T;
long long a,b;
long long det;
long long res;

long long split(long long n){
	for(long long i = 2;i*i<=n;i++){
		if(n%i==0)return i;
	}
	return n;
}

long long gcd(long long m,long long n){
	if(m<n)swap(m,n);
	if(n==0)return m;
	return gcd(n,m%n);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	while(T--){
		res = 1;
		cin>>a>>b;
		if(a<b)swap(a,b);
		det = a-b;
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		while(det>1){
			long long g = gcd(a,b);
			res *= g;
			a/=g;
			b/=g;
			det = a-b;
			det = split(det);
			if(det<=1||a%b==0)break;
			a = ((a/det)+1)*det;
			b = ((b/det)+1)*det;
		}
		cout<<a*b*res<<"\n";
	}
	return 0;
} 
