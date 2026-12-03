#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5,mod=1e9+7;
inline ll read(){
	char ch=getchar();
	ll sum=0,tot=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-')tot=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		sum=sum*10+ch-'0';
		ch=getchar();
	}
	return sum*tot;
} 
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10){
		putchar(x+'0');
		return ;
	}
	write(x/10);
	putchar(x%10+'0');
	return ;
}
int C;
void solve(){
	int a=read(),b=read();
	if(a<b)swap(a,b);
	ll minn=1e18;
	if(a==b)minn=a;
	for(ll i=1;i*i<=a-b;i++){
		if((a-b)%i!=0)continue;
		if(a%i==b%i){
			ll x=(a/i)*i,y=(b/i)*i;
			if(a%i!=0)x+=i,y+=i;
			minn=min(minn,x*y/__gcd(x,y));
		}
		ll j=(a-b)/i;
		if(a%j==b%j){
			ll x=(a/j)*j,y=(b/j)*j;
			if(a%j!=0)x+=j,y+=j;
			minn=min(minn,x*y/__gcd(x,y));
		}
	}
	write(minn);
	puts(""); 
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=read();
	int T;
	T=read();
	while(T--)solve();
	return 0;
}
/*
0 7
5 11
9 9
8 3 
3 8
4 13
999999999 1000000000
398999 1198999
*/

