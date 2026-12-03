//t1
#include<bits/stdc++.h>
using namespace std;
unsigned long long mygcd(unsigned long long a,unsigned long long b) {
	if(a<b)swap(a,b);
	return b==0?a:mygcd(b,a%b);
}

int C,t;
unsigned long long a,b,c,u,v,w;
unsigned long long solve (unsigned long long a,unsigned long long b,unsigned long long c) {
	if(b<c) {
		u=a+c-b;
		v=c;
		return u/mygcd(u,v)*v;

	} else {
		w=(c-b%c)%c;
		u=a+w,v=b+w;
		return u/mygcd(u,v)*v;
	}
}

void check(unsigned long long x) {
	long long tp=sqrt(x);
	unsigned long long ret=solve(a,b,x);
	for(int i=2; i<=tp; i++) {
		if(x%i==0) {
			ret=min(ret,solve(a,b,i));
			ret=min(ret,solve(a,b,x/i));
		}
	}
	cout<<ret<<'\n';
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>t;
	while(t--) {
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		c=a-b;
		if(c==1) {
			cout<<a/mygcd(a,b)*b<<'\n';
		} else if(mygcd(a,b)==min(a,b)) {
			cout<<max(a,b)<<'\n';
		} else {
			check(c);
		}
	}

	return 0;
}

