#include<bits/stdc++.h>
using namespace std;
#define int long long

int C,T,ans;
int a,b,c;

int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}

void solve(){
	cin>>a>>b;
	if(b>a) swap(a,b);
	ans=(a*b)/gcd(a,b);
	c=a-b;
	if(c==1||b==1||a==b){
		cout<<ans<<'\n';
		return;
	}
	if(b<=c){
		priority_queue<int> inv;
		for(int i=1;i<=sqrt(c);++i){
			if(c%i) continue;
			inv.push(i);
			inv.push(c/i);
		} 
//		int cnt=0;
		while(!inv.empty()){
			int i=inv.top();
			inv.pop();
//			cnt++;
			if(c/i-b<0) continue;
			int x=c/i-b;
			ans=min(ans,a+x);
			break;
		}
//		cout<<cnt<<'\n';
	}
	else{
		for(int i=1;;i++){
			if(c*i-b<0) continue;
			int x=c*i-b;
			ans=min(ans,(a+x)*i);
			break;
		}
	}
	cout<<ans<<'\n';
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>C>>T;
	while(T--){
		solve();
	} 
	return 0;
}
