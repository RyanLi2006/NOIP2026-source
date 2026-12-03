#include<bits/stdc++.h>
using namespace std;
const int N=5e5+2;
long long a[N],x[N];
bool removed[N];
#define debug 0
void solve(){
	int n,q;
	cin>>n>>q;
	memset(removed,0,sizeof(removed));
	for(int i=1;i<=n;i++)scanf("%lld",a+i);
	a[n+1]=0x3f3f3f3f3f3f3f3f;
	a[0]=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++)scanf("%lld",x+i);
	x[n+1]=0x3f3f3f3f3f3f3f3f;
	x[0]=-0x3f3f3f3f3f3f3f3f;
	//set two EXTREMELY STRONG and EXTREMELY FAR monster beyond
	bool allremoved=0;
	long long b,y,r;
	for(int i=1;i<=q;i++){
		scanf("%lld%lld%lld",&b,&y,&r);
		if(allremoved){printf("%lld ",b);continue;}
		int nxt=lower_bound(x+1,x+1+n,y)-x;
		int prv=nxt-1;
		while(removed[nxt])nxt++;
		while(removed[prv])prv--;
		if(nxt==n+1&&prv==0)allremoved=1;
		int dir=1;
		//-1: LEFT; 1:RIGHT
		long long deltar=(x[nxt]-y);
		while(r>0ll){
#if debug
#else
			if(b<a[nxt]&&b<a[prv])break;
#endif
			if(dir>0){
				if(b>=a[nxt]){
#if debug
					cerr<<"\033[31mBEAT "<<nxt<<endl;
#endif
					r-=deltar;
					if(r<0ll)break;
					removed[nxt]=1;
					b+=a[nxt];
					int Nxt=nxt;
					while(removed[nxt])nxt++;
					deltar=x[nxt]-x[Nxt];
				}
				else{
					dir=-dir;
					deltar=x[nxt]-x[prv];
				}
			}
			else{
				if(b>=a[prv]){
					r-=deltar;
					if(r<0ll)break;
					removed[prv]=1;
					b+=a[prv];
					int Prv=prv;
					while(removed[prv])prv--;
					deltar=x[Prv]-x[prv];
				}
				else{
					dir=-dir;
					deltar=x[nxt]-x[prv];
				}
			}
#if debug
			cerr<<"\033[31m"<<prv<<' '<<nxt<<' '<<r<<"\033[0m"<<endl;
#endif
		}
		printf("%lld ",b);
	}
	putchar('\n');
}
#define disableFIO 1
int main(){
#if disableFIO
	cerr<<"DEBUG ACTIVE. SET debug=0 BEFORE SUBMITTING.\n";
#else
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
#endif
	int t;
	cin>>t>>t;
	for(int i=1;i<=t;i++)solve();
}
//BEFORE RUNNING CHECK POTENTIAL BUGS VIA -Wconversation
