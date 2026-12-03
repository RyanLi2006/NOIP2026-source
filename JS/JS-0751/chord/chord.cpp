#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(max(a,b)<=1000){
			int minn=1e18;
			for(int x=0;x<=max(a,b);++x){
				minn=min(minn,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			cout<<minn<<"\n";
		}
		else if(llabs(a-b)==1ll){
			cout<<a*b<<"\n";
		}
		else if(llabs(a-b)<=10000){
			int minn=1e18;
			for(int x=0;x<=llabs(a-b);++x){
				minn=min(minn,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			cout<<minn<<"\n";
		}
		else if(16<=c&&c<=18){
			if(a>b) swap(a,b);
			int c=b-a;
			if(b%c!=0) b=(b/c+1)*c;
			cout<<b<<endl;
		}
		else{
			int minn=a*b/gcd(a,b);
			for(int x=max(a,b);x>=max(1ll,max(a,b)-20000);--x){
				minn=min(minn,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			for(int x=1;x<=20000;++x){
				minn=min(minn,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			cout<<minn<<"\n";
		}
	}
	return 0;
}
