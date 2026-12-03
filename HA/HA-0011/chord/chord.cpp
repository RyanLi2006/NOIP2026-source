#include<bits/stdc++.h>
#define ll long long
using namespace std;

int read(){
	int x=0,f=1,ch=getchar();
	while(ch<48||ch>57){
		if(ch==45){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

ll gcd(ll a,ll b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}

int C,T=1;

ll a,b,ans=9e18;

bool check(int k){
	return 1LL*((a-1)/k+1)*k-a==1LL*((b-1)/k+1)*k-b;
}

void calc(int k){
	ll x=((a-1)/k+1)*k,y=((b-1)/k+1)*k;
	ans=min(ans,x/gcd(x,y)*y);
	return;
}

void solve(){
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	int x=abs(a-b);
	for(int i=1;1LL*i*i<=x;i++){
		if(x%i==0){
			calc(i);
			calc(x/i);
		}
	}
	cout<<ans<<'\n';
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=read(),T=read();
	while(T--){
		a=read(),b=read(),ans=9e18;
		solve();
	}
	return 0;
}
