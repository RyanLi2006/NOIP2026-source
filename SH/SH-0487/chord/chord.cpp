#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
inline int gcd(int a,int b){return b?gcd(b,a%b):a;}
inline int f(int a,int b){
	int cnt=0,minn=1e9;
	for(int x=0;x<=abs(a-b);++x)
		if((a+x)*(b+x)/gcd(a+x,b+x)<minn){
			minn=(a+x)*(b+x)/gcd(a+x,b+x);
			cnt=x;
		}
	return minn;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(abs((a-b)<=1e4)) cout<<f(a,b)<<"\n";
		else{
			int t=max(a,b)-2*min(a,b);
			a=a+t,b=b+t;
			cout<<a*b/gcd(a,b)<<"\n";
		}
	}
	return 0;
}
