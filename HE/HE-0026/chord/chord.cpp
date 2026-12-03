#include<bits/stdc++.h>
#define int long long
using namespace std;
int cas,T;
int a,b,cha,ans;
int check(int x){
	int y=x-(a%x);
	if(y==x) y=0;
	int gcd=__gcd(a+y,b+y);
	return (a+y)*(b+y)/gcd;
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a>b) swap(a,b);
	cha=b-a;
	ans=a*b;
	for(int i=1;i*i<=cha;i++){
		if(cha%i!=0) continue;
		ans=min(check(i),ans);
		ans=min(check(cha/i),ans);
	}
	cout<<ans<<"\n";
//	int x=cha-(a%cha);
//	if(x==cha) x=0;
////	int na=a+x,nb=b+x;
//	int y=(a+x)/cha;
//	if(y==1){
//		cout<<cha*(y+1)<<"\n";
//		return;
//	}
//	cout<<cha*y*(y+1)<<"\n";
}
signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>cas>>T;
	while(T--){
		solve();
	}
	
	return 0;
} 
