#include<bits/stdc++.h>//100?
#define int long long
using namespace std;
int c,t,a,b,ans;
int lcm(int x,int y){
	return x/__gcd(x,y)*y;
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}if(a>b)swap(a,b);
	if((b-a)==1){
		cout<<a*b<<'\n';
		return;
	}ans=lcm(a,b);
	int x=(b-a);
//	cout<<x<<' ';
	for(int i=1;i*i<=x;i++){
		if(x%i!=0)continue;
		int y=(i-b%i)%i;
		ans=min(lcm(a+y,b+y),ans);
		y=(x/i-b%(x/i))%(x/i);
		ans=min(lcm(a+y,b+y),ans);
	}
	cout<<ans<<'\n';
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999



0 4
1 1
1000 1
4 13
999 1000



*/