#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
	while(y){
		int tmp=x;
		x=y,y=tmp%y;
	}
	return x;
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b){
		cout<<a<<endl;
		return;
	}
	int ans=1e18;
	for(int i=1;i<=sqrtl((b-a));++i){
		if((b-a)%i==0){
			int p=ceil(a*1.0/i);
			ans=min(ans,(i*p-a+b)*p);
			p=ceil(a*1.0/((b-a)/i));
			ans=min(ans,((b-a)/i*p-a+b)*p);
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
