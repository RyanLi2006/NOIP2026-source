#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,a,b,l,r,res;
ll read(){
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9')
	k=k*10+c-'0',c=getchar();
	return k*f;
}
void write(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
void solve(){
	a=read();b=read();
	if(a>b) swap(a,b);
	res=a*b/__gcd(a,b);
	if(b%a!=0)
	for(int x=1;x<=b-a;x++){
		res=min(res,(a+x)*(b+x)/__gcd((a+x),(b+x)));
		if((b+x)%(a+x)==0) break;
	}
	write(res);putchar(10);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    c=read();T=read();
    while(T--) solve();
	return 0;
}
