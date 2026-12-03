#include<bits/stdc++.h>
#define int long long
using namespace std;
bool check(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
int lcm(int a,int b){
	int x=a,y=b;
	while(a and b){
		if(a>b) a%=b;
		else b%=a;
	}
	return x/max(a,b)*y;
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==1){
		cout<<b<<"\n";
		return;
	}
	if(b-a==1){
		cout<<a*b<<"\n";
		return;
	}
	if(b%a==0){
		cout<<b<<"\n";
		return;
	}
	int mi=a*b;
	if(b-a<=100000){
		for(int i=1;i<=b-a;i++){
			int x=a+i;
			int y=b+i;
			int w=lcm(x,y);
			mi=min(mi,w);
//			if(w>mi) break;
//			cout<<lcm(x,y)<<"\n";
		}
		cout<<mi<<"\n";
		return;
	}
	if(check(b-a)){
		cout<<2*(b-a)<<"\n";
		return;
	}
	
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	int a,b;
//	cin>>a>>b;
//	if(a>b) swap(a,b);
//	
	int C,T;
	cin>>C>>T;
	while(T--) solve();
	return 0;
} 
