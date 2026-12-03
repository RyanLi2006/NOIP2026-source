#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define pii pair<int,int>
#define fr first
#define sc second
#define mkp make_pair
#define gtc getchar
#define ptc putchar
ll read(){
	ll x=0,f=1; char ch=gtc();
	while(ch<'0'||ch>'9')  { if(ch=='-') f=-1; ch=gtc(); }
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=gtc();
	return x*f;
} 
void write(ll x){
	if(x<0) ptc('-'),x=-x;
	if(x>9) write(x/10);
	ptc(x%10+'0');
}
inline void printsp(ll x){ write(x),ptc(' '); }
inline void println(ll x){ write(x),ptc('\n'); }
const int inf=1e18;
int a,b,ans;


inline void work(int p){
	int x=(b+p-1)/p*p-b;
	ans=min(ans,(a+x)*(b+x)/p);
}
void solve(){
	a=read(),b=read();
	if(a==b){
		println(a);
		return ;
	}
	if(a<b) swap(a,b);
	
	int delta;
	ans=a*b/__gcd(a,b),delta=a-b;
	work(1),work(delta);
	for(int i=2;i*i<=delta;i++)
		if(delta%i==0){
			work(i);
			if(delta/i!=i) work(delta/i);
		}
	println(ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	cout<<" asdasdf\n";
	int C_test=read(),T=read();
	while(T--) solve();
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
