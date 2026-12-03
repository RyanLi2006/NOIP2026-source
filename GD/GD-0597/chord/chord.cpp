#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t; 
int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}
void filecheck(){
	if(system("fc chord.out chord6.ans")) cout<<"WA";
	else cout<<"AC";
	exit(0);
}
signed main(){
	//filecheck();
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;
		if(a<b) swap(a,b);
		int x=a-b;
		if(x==0){
			cout<<a<<"\n";continue;
		}
		int ans=a*b/gcd(a,b);
		if(b<=x) ans=min(ans,2*x);
		else{
			int nb=ceil(b*1.0/x)*x;
			int delta=nb-b;
			ans=min(ans,(a+delta)*nb/x);
		}
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				int delta;
				if(i>=b){
					delta=i-b;
					ans=min(ans,(a+delta)*(b+delta)/gcd(b+delta,x));
				}
				else{
					int nb=ceil(b*1.0/i)*i;
					delta=nb-b;
					ans=min(ans,(a+delta)*(b+delta)/gcd(b+delta,x));
				}
				int j=x/i;
				if(j>=b){
					delta=j-b;
					ans=min(ans,(a+delta)*(b+delta)/gcd(b+delta,x));
				}
				else{
					int nb=ceil(b*1.0/j)*j;
					delta=nb-b;
					ans=min(ans,(a+delta)*(b+delta)/gcd(b+delta,x));
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}



