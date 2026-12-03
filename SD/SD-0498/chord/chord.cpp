#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=1e6+5;
int c,n,T;
int a,b;
void init(){
	cin>>a>>b;
	return;
}
int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}
void solve(){
	int ans=a/gcd(a,b)*b;
	if(a<b) swap(a,b);
	int x=a-b;
	if(abs(x)==1){
		cout<<a*b<<endl;
		return;
	}
	if(!(a%b)){
		cout<<a<<endl;
		return;
	}
	if(x<b) {
		int t=x-(b%x);
		b+=t,a+=t;
		cout<<min(ans,a/gcd(a,b)*b)<<endl;
	}else{
		int t=x;
		for(int i=2;i*i<=x;i++) if(!(x%i)){
			if(i>=b) t=min(t,i);
			if(x/i>=b) t=min(t,x/i);
		}
		t-=b;
		b+=t,a+=t;
		cout<<min(ans,a/gcd(a,b)*b)<<endl;
	}
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T; 
	while(T--){
		init();
		solve();
	}
	return 0;
} 
