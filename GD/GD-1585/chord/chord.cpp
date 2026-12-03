#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int a,int b){
	if(a==0)return b;
	return gcd(b%a,a);
}
int cil(int a,int b){
	return a/b+(a%b!=0);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		int s=b-a,ans=a*b/gcd(a,b);
		if(s<a){
			ans=a*b/gcd(a,b);
			for(int i=1;i*i<=s;i++){
				if(s%i!=0)continue;
				int _i=s/i;
				int _a=cil(a,i)*i;
				int _b=_a+s;
				int _g=gcd(_a,_b);
				ans=min(ans,_a*_b/_g);
				_a=cil(a,_i)*_i;
				_b=_a+s;
				_g=gcd(_a,_b);
				ans=min(ans,_a*_b/_g);
			}
			cout<<ans<<"\n";
			continue;
		}
		else{
			for(int i=1;i*i<=s;i++){
				if(s%i!=0)continue;
				int _i=s/i;
				if(_i>=a){
					int v=gcd(_i,b+(_i-a));
					ans=min(ans,_i*(b+_i-a)/v);
				}
				if(i>=a){
					int v=gcd(i,b+(i-a));
					ans=min(ans,i*(b+i-a)/v);
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
