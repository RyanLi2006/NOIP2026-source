#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int c,t;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int ans,a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int g=a*b/gcd(a,b);
		int d=a-b;
		ans=g;
		if(d<=1000000){
			for(int i=1;i<=min(d,g);i++){
				int x=a+i,y=b+i;
				ans=min(ans,x*y/gcd(x,y)); 
			}
			cout<<ans<<'\n';
			continue;
		}
		bool fl=1;
		for(int i=2;i<=sqrt(d);i++){
			if(d%i==0){
				fl=0;
				break;
			}
		}
		if(fl){
			if(b>d)cout<<6*d<<'\n';
			else cout<<2*d<<'\n';
		}
		else cout<<g<<'\n';
	} 
	return 0;
}