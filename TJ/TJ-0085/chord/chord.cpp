#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int x,y;
		cin>>x>>y;
		int d=gcd(x,y);
		if(c>=16&&c<=18){
			cout<<(max(x,y)-min(x,y))*2<<"\n";
			continue;
		}
		if(c>=13&&c<=15){
			int ans=10000000;
			for(int j=1;j<=abs(x-y);j++){
				int e=gcd(x+j,y+j);
				if(e!=1){
					ans=min(ans,(x+j)*(y+j)/e);
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		if(abs(x-y)==1){
			cout<<x*y<<"\n";
			continue;
		}
		if(x==1||y==1||d!=1){
			cout<<x*y/d<<"\n";
			continue;
		}
		if(max(x,y)<=100000){
			int ans=10000000;
			for(int j=1;j<=max(x,y);j++){
				int e=gcd(x+j,y+j);
				if(e!=1){
					ans=min(ans,(x+j)*(y+j)/e);
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		if(abs(x-y)<=100000){
			int ans=10000000;
			for(int j=1;j<=abs(x-y);j++){
				int e=gcd(x+j,y+j);
				if(e!=1){
					ans=min(ans,(x+j)*(y+j)/e);
				}
			}
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
}
