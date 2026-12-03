#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
int dv(int a,int b){
	if(a%b==0)return a/b;
	else return a/b+1;
}
int f(int d,int a,int b){
	int x=dv(a,d)*d;
	int y=x-a+b;
	return x/gcd(x,y)*y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b)cout<<a<<'\n';
		else{
			int ans=(1ll<<62);
			for(int i=1;i*i<=(b-a);i++){
				if((b-a)%i!=0)continue;
				ans=min(ans,f(i,a,b));
				ans=min(ans,f((b-a)/i,a,b));
			}
			cout<<ans<<'\n';
		}
	}

	return 0;
}


