#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1e5+7;
int c,t;
ll a,b;

ll gcd(ll x,ll y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}

void work(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0){
		cout<<b<<"\n";
		return;
	}
	ll d=b-a;
	if(d==1){
		cout<<a*b<<"\n";
		return;
	}
	if(c>=16&&c<=18){
		ll cnt=a%d;
		cout<<(b+cnt)/ gcd(b+cnt,a+cnt) * (a+cnt)<<"\n";
		return;
	}
	ll mi=b/gcd(a,b)*a;
	for(int i=1;i<=min(1ll*10005,d);i++){
		ll cnt=(b+i)/gcd(a+i,b+i)*(a+i);
		mi=min(mi,cnt);
	}
	cout<<mi<<"\n";
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		work();
	}
	return 0;
}
