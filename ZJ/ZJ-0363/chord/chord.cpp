#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MAXN=1e5+10,MAXM=1e5+10;
const int INF=1e10;
int C,T=1;
int a,b;
void solve1(){
	int ans=INF;
	for(int i=0;i<=b-a;++i){
		int lcm=(a+i)/__gcd(a+i,b+i)*(b+i);
		ans=min(ans,lcm);
	}
	cout<<ans<<endl;
	return;
}
bool prime(int x){
	if(x==0 or x==1) return false;
	if(x==2) return true; 
	for(int i=2;i*i<=x;++i) if(x%i==0) return false;
	return true;
}
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0){
		cout<<b<<endl;
		return;
	}
	if(a+1==b){
		cout<<a*b<<endl;
		return;
	}
	if(b-a<=10000){
		solve1();
		return;
	}
	int dif=b-a,lcm=a/__gcd(a,b)*b;
	if(prime(dif)){
		if(a<=dif){
			int ans=min(lcm,dif*2ll);
			cout<<ans<<endl;	
		}
		else cout<<lcm<<endl;
	}
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}