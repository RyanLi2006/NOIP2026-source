#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6;
int c,t,a,b;
int f(int a,int b){
	return a*b/__gcd(a,b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1; i<=t; i++){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int ans=f(a,b);
		for(int j=1; b+j<=ans&&j<=b-a; j++){
			ans=min(ans,f(a+j,b+j));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
