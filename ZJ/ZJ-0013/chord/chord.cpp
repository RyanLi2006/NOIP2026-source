#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int a,b,c,ans;
int gcd(int x,int y){
	return x==0?y:gcd(y%x,x);
}
int lcm(int x,int y){
	return x*y/gcd(x,y);
}
int get(int x){
	int d=(x-a%x)%x;
	return lcm(a+d,b+d);
}
void Solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a>b) swap(a,b);
	c=b-a;ans=4e18;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			ans=min(ans,get(i));
			if(i*i!=c) ans=min(ans,get(c/i));
		}
	}
	cout<<ans<<endl;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie();cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) Solve();
	return 0;
}
