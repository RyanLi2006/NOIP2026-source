#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int solve(int d){
	int x=(a+d-1)/d*d-a;
	return (a+x)*(b+x)/d;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';continue;
		}
		if(a>b)swap(a,b);
		int c=b-a,ans=1e18;
		for(int i=1;i*i<=c;++i){
			if(c%i==0){
				ans=min(ans,solve(i));
				ans=min(ans,solve(c/i));
			}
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
*/
