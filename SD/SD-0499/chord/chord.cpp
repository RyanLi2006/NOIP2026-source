#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll c,t,a,b;
ll g[N],minn;
ll lcm(ll a,ll b){
	return a*b/__gcd(a,b);
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		minn=lcm(a,b);
		for(int i=1;i<=10000;i++){
			g[i]=lcm(a+i,b+i);
			minn=min(g[i],minn);
		}
		ll l=abs(a-b);
		for(int i=l;i>=max(1ll,l-10000);i--){
			minn=min(lcm(a+i,b+i),minn);
		}
		for(int i=max(l/3-1000,1ll);i<=min(l/3+1000,l);i++){
			minn=min(lcm(a+i,b+i),minn);
		}
		for(int i=max(l/3*2-1000,1ll);i<=min(l/3*2+1000,l);i++){
			minn=min(lcm(a+i,b+i),minn);
		}
		for(int i=max(l/2-1000,1ll);i<=min(l/2+1000,l);i++){
			minn=min(lcm(a+i,b+i),minn);
		}
		cout<<minn<<"\n";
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
*/
