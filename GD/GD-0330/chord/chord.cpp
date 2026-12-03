#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,c,a,b;
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int aa,bb;
		cin>>aa>>bb;
		a=min(aa,bb),b=max(aa,bb);
		int x=b-a;
		if(x==0){
			cout<<a<<'\n';
			continue;
		}
		if(a>x){
			int ned=x*((a+x-1)/x);
			int add=ned-a;
			b+=add,a+=add;
			int ans=(a*b)/gcd(a,b);
			cout<<ans<<'\n';
			continue;	
		}
		if(a==x){
			cout<<b<<'\n';
			continue;
		}
		int low=x;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				if(i>=a) low=min(low,i);
				if(x/i>=a) low=min(low,x/i);
			}
		}
		int add=low-a;
		b+=add,a+=add;
		int ans=(a*b)/gcd(a,b);
		cout<<ans<<'\n';
		continue;
	}
	return 0;
}
