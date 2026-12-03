#include<bits/stdc++.h>
#define int long long
using namespace std;
int T;
int a,b,c;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int solve(int x){
	int d=x-b%x;
	if(d==x)d=0;
	return (a+d)/gcd(a+d,b+d)*(b+d);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>T>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		c=a-b;
		int ans=1e18;
		if(c==0)ans=a;
		for(int i=1;i*i<=c;i++){
			if(c%i==0)ans=min(ans,min(solve(i),solve(c/i)));
		}
		cout<<ans<<'\n';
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
