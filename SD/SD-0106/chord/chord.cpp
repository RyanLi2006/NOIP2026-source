#include<bits/stdc++.h>
#define gc getchar
#define pc putchar
#define mp make_pair
#define fst first
#define scd second
using namespace std;
typedef long long ll;
typedef __int128 lll;
bool __(char ch){return ch>='0'&&ch<='9';}
template<typename T>inline void read(T &x){
	x=0;char ch=gc();bool sgn=0;
	while(!__(ch))sgn|=(ch=='-'),ch=gc();
	while(__(ch))x=(x<<1)+(x<<3)+(ch&15),ch=gc();
	if(sgn)x=-x;
}
template<typename T,typename ...I> inline void read(T &x,I &...x1){
	read(x);
	read(x1...);
}
const int N=5e5+5;
int c[N];
void solve(){
	int a,b;read(a,b);
	if(a>b)swap(a,b);
	int t=b-a;
	int cnt=0;
	for(ll i=1;i*i<=t;i++){
		if(t%i==0){
			c[++cnt]=i;
			if(i*i!=t)c[++cnt]=t/i;
		}
	}
	ll mn=1e18;
	for(int i=1;i<=cnt;i++){
		int t=a%c[i];
	//	if(a==4)cout<<c[i]<<endl;
		ll x=0;
		if(t!=0)x=(c[i]-t);
		mn=min(mn,(a+x)*(b+x)/c[i]);
	//	if(mn==13)cout<<x<<" "<<c[i]<<endl;
	}
	if(t==0)mn=a;
	printf("%lld\n",mn);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;read(c,t);
	while(t--)solve();
	return 0;
}

