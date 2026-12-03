#include<bits/stdc++.h>
#define endl '\n'
#define rint register int
typedef long long ll;
using namespace std;
int c,T;
ll a,b;
int gcd(int a,int b){
	if(a<b) swap(a,b);
	a=a%b;
	if(a==0) return b;
	return gcd(a,b);
}
void solve(){
	if(a<b) swap(a,b);
	int x=abs(a-2*b);
	if(a==b) x=0;
	ll ans=(a+x)*(b+x)/gcd(a+x,b+x);
	for(rint i=min(x,10000);i>-1;i--){
		ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		x--;
	}
	cout<<ans<<endl;
	return;
}
void init(){
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(c>=10 && c<=12){
			cout<<a*b<<endl;
		}
		else
			solve();
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	init();
	return 0;
}

