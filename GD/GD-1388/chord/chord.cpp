#include<bits/stdc++.h>
using namespace std;
void solve(){
	long long a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	long long c=b-a,minn=a/__gcd(a,b)*b;
	long long q=sqrt(c);
	for(long long i=1;i<=q;i++){
		if(c%i)continue;
		long long l=(a/i+1)*i;
		long long r=(b/i+1)*i;
		minn=min(minn,l/__gcd(l,r)*r);
		l=(a/(c/i)+1)*(c/i);
		r=(b/(c/i)+1)*(c/i);
		minn=min(minn,l/__gcd(l,r)*r);
	}
	cout<<minn<<"\n";
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
