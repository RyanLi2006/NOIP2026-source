#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t;
int a,b;
int check(int x){
	for(int i(2);i*i<=x;++i){
		if(x%i==0) return 0;
	} 
	return 1;
}
void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	int c=b-a;
	if(b%a==0){
		cout<<b<<"\n";
		return;
	} 
	if(b-a==1){
		cout<<a*b<<"\n";
		return;
	}
	if(b%c==0&&a%c==0){
		cout<<b*a/__gcd(a/c,b/c)/c<<"\n";
		return;
	}
	int ans=a*b/__gcd(a,b);
	if(check(c)){
		int y=b/c;
		int x=(y+1)*c-b;
		a+=x,b+=x;
		cout<<a*b/__gcd(a/c,b/c)/c<<"\n";
		return;
	}
	if(a>c){
		int y=a/c;
		int x=(y+1)*c-a;
		a+=x,b+=x;
		cout<<a*b/__gcd(a/c,b/c)/c<<"\n";
		return;
	}
	if(c<=10000){	
		for(int i(a+1);i<=c;++i){
			if(c%i==0){
				int cc=i-a;
				ans=min(ans,i*(cc+b)/__gcd(i,cc+b));
			}
		}
		cout<<ans<<"\n";
	}else{
		for(int i(1);i*i<=c;++i){
			if(c%i==0){
				if(i>a){
				int x=i-a;
				ans=min(ans,b+x);
				}
				if(c/i>a){
				int y=c/i-a;
				ans=min(ans,b+y);
				}
			}
		}
		cout<<ans<<"\n";
	}
	
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>t;
	while(t--) solve();
	return 0;
} 
