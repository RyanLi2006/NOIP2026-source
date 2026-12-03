#include<bits/stdc++.h>
using namespace std;

int c,T;
long long a,b;

long long gcd(long long a,long long b){
	if (b==0)  return a;
	return gcd(b,a%b);
}

long long lcm(long long a,long long b){
	return a/gcd(a,b)*b;
}

long long sol(long long g){
	long long tmp=(a+g-1)/g*g;
	return tmp/g*(tmp+(b-a));
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>a>>b;
		if (a>b)  swap(a,b);
		long long res=lcm(a,b);
		for (long long i=1;i*i<=b-a;i++){
			if ((b-a)%i!=0)  continue;
			res=min(res,sol(i));
			res=min(res,sol((b-a)/i));
		}
		cout<<res<<'\n';
	}
	return 0;
}