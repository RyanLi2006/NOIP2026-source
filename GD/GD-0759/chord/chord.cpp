#include<bits/stdc++.h>
using namespace std;

#define int long long

int c,t,cnt;
int a,b,res=1e18;

int gcd(int x,int y){
	if(!y)return x;
	return gcd(y,x%y);
}
int lcm(int x,int y){
	return x/gcd(x,y)*y;
}

signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	cnt=1e7/t;
	while(t--){
		cin>>a>>b,res=1e18;
		if(abs(a-b)==1){
			cout<<lcm(a,b)<<'\n';
			continue;
		}
		
		for(int i=0;i<=cnt;i++){
			res=min(res,lcm(a+i,b+i));
		}
		cout<<res<<'\n';
	}
	
	return 0;
	
} 
