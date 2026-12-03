#include<iostream>
#include<cstdio> 
#include<cstring>
#include<algorithm>
#include<climits>
#include<string>
#include<vector> 
#include<cmath> 
#define ll long long 
using namespace std;
const int N=1e6+86;
const ll MM=1e18;
ll n,t,c;
ll ljy,ans=MM;
//ull ljy,ans=MM;
ll x,y,nx,ny;
ll cyd,mx;
void check(ll xl){
	nx=x+xl;
	ny=y+xl;
	cyd=__gcd(nx,ny);
	ljy=(ny/cyd)*nx;
	if(ljy%ny==0&&ljy%nx==0){
		if(ans>ljy){
			mx=xl;
			ans=ljy;
		}
	}
	return;
}
bool checkk(ll ms){
	for(ll i=2;i*i<=ms;i++){
		if(ms%i==0) return false;
	}
	return true;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=MM;
		scanf("%lld%lld",&x,&y);
		if(abs(x-y)==0){
			printf("%lld\n",x);
			continue;
		}
		if(abs(x-y)==1){
			printf("%lld\n",x*y);
			continue;
		}
		if(x<=1e3&&y<=1e3){
			for(ll i=0;i<=x*y;i++){
				check(i);
			}
			printf("%lld\n",ans);
			continue;
		}
		if(abs(x-y)<=1e7){
			for(ll i=0;i<=abs(x-y);i++){
				if(__gcd(x+i,y+i)>ans) break;
				check(i);
			}
			printf("%lld\n",ans);
			continue;
		}
		if(checkk(abs(x-y))==1){
			for(ll i=abs(x-y);i>=1;i--){
				check(i);
			}
			printf("%lld\n",ans);
			continue;
		}
		continue;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
