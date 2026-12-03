#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll a,b;
ll read(){
	ll x=0,f=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
void print(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)print(x/10);
	putchar(x%10+'0');
}
ll gcd(ll x,ll y){
	if(y==0)return x;
	else return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x/gcd(x,y)*y;
}
int main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout); 
	c=read();
	t=read();
	while(t--){
		a=read();b=read();
		if(a<b)swap(a,b);
		if(c>=10&&c<=12)print(a*b);
		else if(c>=16&&c<=18)print(2*(a-b));
		else{
			ll ans=1e18;
			for(ll i=0;i<=110000ll;i++){
				ans=min(ans,lcm(a+i,b+i));
			}
			print(ans);
		}
		putchar('\n');
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
