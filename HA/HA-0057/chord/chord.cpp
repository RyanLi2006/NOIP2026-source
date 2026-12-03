#include <bits/stdc++.h>
#define int long long
using namespace std;

int read(){
	int i;
	scanf("%lld",&i);
	return i;
}

int gcd(int a,int b){
	return b?gcd(b,a%b):a;
}

void solve(){
	int x=read(),y=read();
	if(x>y)swap(x,y);
	if(x<=y-x){
		int d=y-x;
		if(x*x>d){
			for(int r=d/x;r;r--){
				if(d%r==0)return printf("%lld\n",y+d/r-x),void();
			}
		}else{
			for(int r=x;r*r<=d;r++){
				if(d%r==0)return printf("%lld\n",y+r-x),void();
			}
			for(int r=x;r;r--){
				if(d%r==0)return printf("%lld\n",y+d/r-x),void();
			}
		}
		return;
	}
	int ans=1;
	for(int te=gcd(x,y),d=y-x;d&&(te!=1||x%d||y%d);){
		ans*=te,x/=te,y/=te;
		d=y-x;
		x=((x-1)/d+1)*d;
		y=((y-1)/d+1)*d;
		te=gcd(x,y);
	}
	ans*=x*y/gcd(x,y);
	printf("%lld\n",ans);
	return;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();
	int n=read();
	for(int i=1;i<=n;i++)solve();


	return 0;
}

//明朝风起应吹尽， 
