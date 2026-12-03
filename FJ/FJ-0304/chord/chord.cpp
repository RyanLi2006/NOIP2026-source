#include<bits/stdc++.h>
using namespace std;
long long c,n,a,b,x,f,ans,sum=1;
bool pd(long long x) {
	if(x==1) return 1;
	if(x==2) return 1;
	for(long long i=2;i*i<=x;i++) {
		if(x%i==0) return 0;
	}
	return 1;
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	while(n--) {
		cin>>a>>b;
		if(a>b) swap(a,b);
		x=abs(b-a);
		if(b%a==0) {
			cout<<b<<"\n";
			continue;
		}
		f=pd(x);
		if(f==1&&a>x) {
			cout<<a/__gcd(a,b)*b<<"\n";
			continue;
		}
		if(a>x) {
			x=a-a%x+x;
			cout<<min(a/__gcd(a,b)*b,x/__gcd(x,x-a+b)*(x-a+b))<<"\n";
			continue;
		}
		if(f==1&&a<x) {
			cout<<x-a+b<<"\n";
			continue;
		}
		for(long long i=2;i*i<=x;i++) {
			if(x%i==0) {
				if(x/i<a) break;
				x/=i;
				i=2;
			}
		}
		cout<<x-a+b<<"\n";
	}
	return 0;
}
