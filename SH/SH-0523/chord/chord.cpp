#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long x,long long y){
	long long tmp;
	while(y){
		tmp=x%y;
		x=y;
		y=tmp;
	}
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long p=b-a,ans=a/gcd(a,b)*b;
		for(long long i=1,tmp;i*i<=p;i++){
			if(p%i) continue;
			tmp=ceil(((double)a)/i)*i;
			ans=min(ans,tmp/gcd(tmp,tmp+p)*(tmp+p));
			tmp=ceil(((double)a)/(p/i))*(p/i);
			ans=min(ans,tmp/gcd(tmp,tmp+p)*(tmp+p));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
