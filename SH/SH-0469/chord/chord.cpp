#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
inline int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
inline int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
int solve(int x,int y){
	if(x==y)return x;
	if(abs(x-y)==1)return x*y;
	int oup=lcm(x,y);
	int mul=1;
	int g=gcd(x,y);
	x/=g;y/=g;
	mul*=g;
	int ans=x*y;
	while(1){
		if(abs(x-y)==1){
			oup=min(oup,ans*mul);
			break;
		}
		x++;y++;
		g=gcd(x,y);
		if(g!=1){
			oup=min(oup,ans*mul);
			mul*=g;
			x/=g;y/=g;
			ans=x*y;
		}if(max(x,y)>ans){
			oup=min(oup,ans*mul);
			break;
		}
	}return oup;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c==16||c==17||c==18){
		while(t--){
			int x,y;
			cin>>x>>y;
			if(x<y)swap(x,y);
			cout<<(x/(x-y)+bool(x%(x-y)))*(x/(x-y)+bool(x%(x-y))-1)*(x-y)<<'\n';
		}
		cout<<endl;
		return 0;
	}
	while(t--){
		int x,y;
		cin>>x>>y;
		cout<<solve(x,y)<<'\n';
	}
	cout<<endl;
	return 0;
} 
