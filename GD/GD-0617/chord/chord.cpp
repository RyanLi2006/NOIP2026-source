#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6+6;
const int lim = 1e6;
int C,t;
int a,b,c;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int work(int x){
	int l=a,r=b,d=(x-a%x)%x;
	l+=d;r+=d;
//	if(l%x!=0||r%x!=0)cerr<<"ERROR1\n";
//	cerr<<"findw: "<<l<<' '<<r<<' '<<x<<' '<<l*r/x<<'\n';
	return l*r/x;
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	c=b-a;
	if(c==0){
		cout<<a<<'\n';
		return;
	}
	int s=sqrt(c)+1ll;
	int ans=a*b/gcd(a,b);
//	cerr<<s<<'\n';
	for(int i=1;i<=s;i++){
		if(c%i==0){
			ans=min(ans,work(i));
			ans=min(ans,work(c/i));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>C>>t;
	while(t--){
		solve();
	}
}
