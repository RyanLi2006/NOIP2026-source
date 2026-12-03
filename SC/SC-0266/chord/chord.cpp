#include<bits/stdc++.h>
#define ios ios::sync_with_stdio(false)
#define tie cin.tie(nullptr),cout.tie(nullptr)


using namespace std;

typedef unsigned long long ll;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll gcd(ll a,ll b){
	if(a==1||b==1) return 1LL;
	if(a%b!=0) return gcd(b,a%b);
	return b;
}
ll a,b;
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	ll p=a*b/gcd(a,b);
	if(a<b){
		ll t=a;
		a=b;
		b=t;
	}
	ll c=a/b;
	ll qq=a%b;
	ll x;
	if(c>1&&c-1<=qq){
		x=qq/(c-1);
		a+=x,b+=x;
		cout<<min(p,a*b/gcd(a,b))<<'\n';
	}else{
		ll q=a-b;
		a=a+(q-(a%q));
		b=b+(q-(b%q));
		cout<<min(p,a*b/gcd(a,b))<<'\n';
	}
	//cout<<x;
	
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 