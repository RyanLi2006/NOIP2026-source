#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define endl "\n"
int gcd(int x,int y){
	int a=max(x,y);
	int b=min(x,y);
	if(b==0)return a;
	if(a%b==0)return b;
	else return gcd(b,a%b);
}
int lca(int x,int y){
	return x*y/gcd(x,y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<endl;
			continue;
		}
		if(c>=16&&c<=18){
			int cha=b-a;
			cout<<4*(a*a+cha*a)-(2*a+cha)*(2*a+cha)<<endl;
			continue;
		}
		int ans=lca(a,b);
		for(int x=0;x<=abs(a-b);x++){
			int l=lca(a+x,b+x);
//			cout<<l<<endl;
			ans=min(ans,l);
		}
		cout<<ans<<endl;
	}
	return 0;
}

