#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100000;
int Gcd(int x,int y){
	if(x%y==0) return y;
	return Gcd(y,x%y);
}
int Lcm(int x,int y,int k){
	x=x+k,y=y+k;
	return x*y/Gcd(x,y); 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T; cin>>C>>T;
	while(T--){
	
	int a,b; cin>>a>>b;
	int c=abs(a-b);
	if(c==0) cout<<a<<'\n';
	else{
		int ans=Lcm(a,b,0);
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				ans=min(ans,Lcm(a,b,(i-a%i)));
				ans=min(ans,Lcm(a,b,((c/i)-a%(c/i))));
			}
		}
		cout<<ans<<'\n';
	}
	
	}
	return 0;
}
