#include<bits/stdc++.h>
#define ll long long
#define rd read()
using namespace std;
ll read(){
	ll x=0,f=1,ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
	while(isdigit(ch))x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
void wt(ll x){
	if(x<0)x=-x,putchar('-');
	if(x>9)wt(x/10),x%=10;
	putchar(x+48);
}
void wtsp(ll x){
	wt(x),putchar(' ');
}
void wtln(ll x){
	wt(x),putchar('\n');
}
const int N = 2e5 + 10;
ll c,t,a,b,x[N],cnt;
void solve(int t,int a){
	cnt=0;
	for(int i=1;i*i<=t;i++){
		if(t%i==0)x[++cnt]=i,x[++cnt]=t/i;
	}
	if(x[cnt]*x[cnt]==t)cnt--;
	sort(x+1,x+cnt+1);
	for(int i=cnt;i>=1;i--){
		if(t/x[i]>=a){wtln(t/x[i]+t);return;}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=rd,t=rd;
	while(t--){
		a=rd,b=rd;
		if(a>b)swap(a,b);
		b-=a;
		if(b>=a)solve(b,a);
		else{
			if(a%b==0)wtln(a*(a+b)/__gcd(a,a+b));
			else wtln((b-a%b+a)*(a+b+b-a%b)/__gcd(b-a%b+a,a+b+b-a%b));
		}
	}
	return 0;
}