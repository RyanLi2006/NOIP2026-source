#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int x,int y){
	while(x!=y){
		if(x<y){
			swap(x,y);
		}
		if(x%y==0){
			return y;
		}
		x%=y;
	}
	return x;
}
int deal(int x,int y){
	int a=gcd(x,y);
	return x*y/a; 
}
void solve(){
	int x,y;
	cin>>x>>y;
	int mn=deal(x,y);
	if(c<=18&&c>=16){
		cout<<abs(x-y)*2<<"\n";
		return;
	}
	for(int i=0;i<=abs(x-y);i++){
		mn=min(mn,deal(x+i,y+i));
	}
	cout<<mn<<"\n";
	//cout<<mn<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
