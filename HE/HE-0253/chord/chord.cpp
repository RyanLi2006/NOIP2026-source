#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll ans[114514];
bool o(int x){
	if(x==2) return true;
	if(x==1 || x%2==0) return false;
	for(int i=3;i<=x/i;i++){
		if(x%i==0) return false;
	}
	return true;
} 
ll f(ll x,ll y){//最小公倍数 
	if((max(x,y))%(min(x,y))==0) return max(x,y);
	for(ll i=max(x,y);;i++){
		if((i%(min(x,y))==0) && (i%max(x,y)==0)) return i;
	}
}
bool g(ll x,ll y){//互质数判断 
	if(abs(x-y)==1) return true;
	for(int i=2;i<min(x,y);i++){
		if((y%i==0) && (x%i==0)) return false;
	}
	return true;
}
ll p(ll x,ll y){//最大公约数 
	for(int i=(min(x,y)-1);i>1;i--){
		if((y%i==0) && (x%i==0)) return i;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		ll a,b;
		ll m=a,n=b;
		cin>>a>>b;
		if(a==b){
			ans[i]=a;
			continue;
		}
		if((max(a,b))%(min(a,b))==0){
			ans[i]=max(a,b);
			continue;
		}
		if(abs(a-b)==1){
			ans[i]=a*b;
			continue;
		}
		/*if(g(a,b)){
			while((max(m,n))%(min(m,n))==0){
				m++;
				n++;
			}
			
			
			
			ans[i]=max(m,n);
		}*/
		else{
			ans[i]=(2*(max(a,b)-min(a,b)));
		}
	}
	for(int i=1;i<=t;i++){
		cout<<ans[i]<<"\n";
	}
	return 0;
} 
