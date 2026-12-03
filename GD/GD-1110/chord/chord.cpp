#include<bits/stdc++.h>
using namespace std;

long long a,b,a1,b1,minn;

void f(long long x){
	long long p=x-b%x;
	if(p==x) p=0;
	long long a1=a+p,b1=b+p;
	minn=min(minn,a1*b1/__gcd(a1,b1));
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		minn=1e18+10;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		long long k=b-a;
		for(long long i = 1;i*i<=k;i++)if(k%i==0) f(i),f(k/i);
		cout<<minn<<'\n';
	}
	return 0;
}
