#include<bits/stdc++.h>
using namespace std;

#define int long long
int c,_;
int a,b;
int t,res,ans=LONG_LONG_MAX;

int lcm(int x,int y){
	return x*y/__gcd(x,y);
}

void work(int x){
	res=max(a,b)/x;
	if(max(a,b) % x != 0)res++;
	int p=res*x-max(a,b);
	ans=min(ans,lcm(a+p,b+p));		
}

void solve(){
	ans=LONG_LONG_MAX;
	cin>>a>>b;
	t=abs(a-b);
//	cout<<t<<endl;
	if(t==0) cout<<a<<endl;
	else if(t==1) cout<<a*b<<endl;
	else{
		if(max(a,b)%min(a,b)==0){
			cout<<max(a,b)<<endl;
			return;
		}
		for(int i=2; i*i<=t; i++){
			if(t%i==0){
				work(i);
				work(t/i);
			}
		}	
		work(t);
		cout<<ans<<endl;
	}

}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>_;
	while(_--){
		solve();
	}
	return 0;
}
//NOIP RP++!
