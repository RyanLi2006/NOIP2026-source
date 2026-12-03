#include<bits/stdc++.h>
using namespace std;
long long t,a,b,c;
long long gcd(long long x,long long y){
	if(!x)return y;
	return gcd(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		c=b-a;
		if(c<=a){
			if(c==0){
				cout<<b<<'\n';
				continue;
			}
			int t=b%c?1:0;
			b=(b/c+t)*c;
			a=b-c;
			cout<<a/gcd(a,b)*b<<'\n';
		}
		else{
			long long ans=0x3f3f3f3f;
			for(long long i=1;i<=sqrt(c);i++){
				if(c/i<a)break;
				if(c%i)continue;
				if(i>=a)ans=min(i,ans);
				ans=min(c/i,ans);
				if(ans==i)break;
			}
			cout<<ans+c<<'\n';
		}
	}
	return 0;
}