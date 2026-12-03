#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int x,int y){
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		if(a==b-1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a==1){
			cout<<b<<"\n";
			continue;
		}
		int d=b-a;
		int res=lcm(a,b);
		for(int i=1;i<=d;i++){
			res=min(res,lcm(a+i,b+i));
		}
		cout<<res<<"\n";
		continue;
	}
	return 0;
}
//0 7 5 11 9 9 8 3 3 8 4 13 999999999 1000000000 398999 1198999


