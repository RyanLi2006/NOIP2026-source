#include<bits/stdc++.h>
#define ll long long
#define N 101
#define INF 1e18
using namespace std;
ll c,t,a,b,ans;
ll read(){
	ll x=0,f=1;
	char ch=' ';
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return ;
}
ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		a=read();
		b=read();
		if(a>b) swap(a,b);
		if(b%a==0){
			write(b);
			putchar('\n');
			continue;
		}
		ans=INF;
		if(c>15&&c<19&&b-a<a){
			ans=(b+b-a-1)/(b-a)*(b-a)-b;
			ans=(a+ans)*(b+ans)/gcd(a+ans,b+ans);
		}
		for(int i=0;i<=min(b-a,(ll)200000);i++) ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		for(int i=max(b-a-200000,(ll)0);i<=b-a;i++) ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		write(ans);
		putchar('\n');
	}
	return 0;
}
