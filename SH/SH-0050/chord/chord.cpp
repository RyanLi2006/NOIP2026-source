#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
int ans=0;
inline void calc(int i){
	int x=i-(b%i);
	//cout<<"x = "<<x<<" "<<(a+x)*(b+x)/gcd(a+x,b+x)<<'\n';
	ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
}
inline void MAIN(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a<b) swap(a,b);
	int g=a-b;
	ans=a/gcd(a,b)*b;
	for(int i=1;i*i<=g;i++) if(g%i==0){
		//cout<<"i = "<<i<<'\n';
		calc(i);calc(g/i);
	}
	cout<<ans<<'\n';
	return;
}


signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--) MAIN();
	return 0;
}
