#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b); 
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
} 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b==a){
			cout<<a<<"\n";
			continue;
		}
		int k=b-a;int ans=lcm(a,b);
		for(int i=1;i*i<=k;i++){
			if(k%i==0){
				int j=k/i;
				int x=(i-a%i)%i,y=(j-a%j)%j;
				ans=min(ans,min(lcm(a+x,b+x),lcm(a+y,b+y)));
			}
		}
		cout<<ans<<"\n";
	}
	cout.flush();
}

