#include<bits/stdc++.h>
using namespace std;
long long solve(long long a,long long b) {
	if(a==b)return a;
	if(a<b)swap(a,b);
	long long d=a-b;
	if(b>d) {
		long long x=(d-a%d)%d;
		a=x+a,b=x+b;
		return a*b/d;
	}
	long long minn=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=sqrt(d);i++) {
		if(d%i==0) {
			if(i>=b)minn=min(minn,i*1LL);
			if(d/i>=b)minn=min(minn,d/i*1LL);
		}
	}
	long long x=minn-b;
	a=a+x,b=b+x;
	return a*b/minn;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		long long a,b;
		cin>>a>>b;
		cout<<solve(a,b)<<'\n';
	}
} 
