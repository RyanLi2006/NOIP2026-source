#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int chu(int x,int y){
	return (y==0)?x:chu(y,x%y);
}
void solve1(){
	int ans=INT_MAX;
	for(int i=0;i<=a*b;i++){
		int u=a+i,v=b+i;
		ans=min(ans,u*v/chu(u,v));
	}
	cout<<ans<<'\n';
}
void solve2(){
	cout<<a*b<<'\n';
}
void solve3(){
	int ans=1e18;
	for(int i=0;i<=abs(a-b);i++){
		int u=a+i,v=b+i;
		ans=min(ans,u*v/chu(u,v));
	}
	cout<<ans<<'\n';
}
void solve4(){
	int u=abs(a-b);
	int ans=1e18;
	for(int i=1;i<=100000000;i++){
		if((i*u)>=a&&(i*u)>=b){
			if(i*u>1000000000){
				cout<<i*u<<'\n';
				return;
			}
			for(int j=0;j<=i*u;j++){
				int u=a+j,v=b+j;
				int sum=u*v/chu(u,v);
				if(sum==i*u){
					cout<<sum<<'\n';
					return;
				}
			}
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<=1000&&b<=1000){
			solve1();
			continue;
		}
		if(abs(a-b)==1){
			solve2();
			continue;
		}
		if(abs(a-b)<=100000000){
			solve3();
			continue;
		}
		if(a==1)cout<<a*b<<'\n';
		else solve4();
	}
	return 0;
}
