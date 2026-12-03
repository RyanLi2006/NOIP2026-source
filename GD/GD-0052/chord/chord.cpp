#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline void read(T &x){
	x=0;
	int f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	x*=f;
	return;
}
template<typename T>
inline void write(T x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return;
}
bool Mbe;
#define fi first
#define se second
#define chkmin(x,y) (x=min(x,y))
#define chkmax(x,y) (x=max(x,y))
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> PII;
typedef pair<ll,int> PLI;
const int N=1e5+5;
int a,b;
ll ans;
inline ll lcm(int a,int b){
	return 1ll*a*b/__gcd(a,b);
}
inline void chkans(int t){
	int x=(t-a%t)%t;
	chkmin(ans,lcm(a+x,b+x));
}
void solve(){
	read(a),read(b);
	if(a>b) swap(a,b);
	ans=lcm(a,b);
	for(int i=1;1ll*i*i<=b-a;++i){
		if((b-a)%i!=0) continue;
		chkans(i),chkans((b-a)/i);
	}
	write(ans);
	putchar('\n');
}
bool Med;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=1,T=1;
	read(c),read(T);
	while(T--) solve();
	return 0;
}
