#include <bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y){return y==0?x:gcd(y,x%y);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin >>c>>t;
	while (t--){
		long long x,y;
		cin >>x>>y;
		if (x>y) swap(x,y);
		long long ans=x/gcd(x,y)*y,dif=y-x;
		for (long long i=1;i*i<=dif;++i){
			if (dif%i==0){
				long long j=dif/i;
				long long x_=((x-1)/i+1)*i,y_=((y-1)/i+1)*i;
				ans=min(ans,x_/gcd(x_,y_)*y_);
				x_=((x-1)/j+1)*j;y_=((y-1)/j+1)*j;
				ans=min(ans,x_/gcd(x_,y_)*y_);
			}
		}
		cout <<ans<<'\n';
	}
	return 0;
}
