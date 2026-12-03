#include<bits/stdc++.h>
#define int long long 
using namespace std;
int a,b;
int check(int x){
	int p=(a+x-1)/x*x;
	int A=p*(p+(b-a)),B=__gcd(p,p+(b-a));
	return A/B;
	
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b)swap(a,b);
		int diff=b-a;
		int ans=1e18;
		for(int i=1;i*i<=diff;i++){
			if(diff%i==0){
				ans=min({ans,check(i),check(diff/i)});
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
// 9:26