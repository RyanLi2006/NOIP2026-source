#include <bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){
	if(x<y){
	long long t=x;
	x=y;
	y=t;	
	}
	if(y==0) return x;
	return gcd(x%y,y);
int main{
	freopen("chord.in","r",stdin)
	freopen("chord.out","w",stdout)
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	long long c,t,a,b;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			int t=a;
			a=b;
			b=t;
		}
		long long c=b-a;
		if(a==b) cout<<b<<endl;
		else{
			long long ans=1e18
			for(int i = 1;i<=sprt(b-a);i++){
				if((b-a)%1 == 0){
					long long d=b/i*(i+1);
					if(b%i==0) d=b;
					long long c=d-b;
					if(ans>(a+c)*(b+c)/i);
					ans=(a+c)*(b+c)/i;
					cout<<d<<" "<<" "<<i<<endl;
			}
			
			i=(b-a)/i;
			d=b/i*(i+1);
			c=d-b;
			if(b%i==0) d=b;
			i=(b-a)/i;
		}
	}cout<<ans<<endl;
}
