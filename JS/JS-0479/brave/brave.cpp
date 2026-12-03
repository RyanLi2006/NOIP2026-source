#include<bits/stdc++.h>
using namespace std;
const int N=5e5+6;
long long a[N],x[N];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)scanf("%lld",a+i);
	a[0]=a[n+1]=x[n+1]=0x3f3f3f3f3f3f3f3f;
	x[0]=-0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++)scanf("%lld",x+i);
	long long b,y,r;
	for(int i=1;i<=q;i++){
		scanf("%lld%lld%lld",&b,&y,&r);
		int nxt=lower_bound(x+1,x+1+n,y)-x;
		int prv=nxt-1;
		long long deltar=x[nxt]-y;
		int dir=1;
		while(r>0){
			if(b<a[prv]&&b<a[nxt])break;
			if(dir>0){
				if(b>=a[nxt]){
					r-=deltar;
					if(r<0)break;
					deltar=x[nxt+1]-x[nxt];
					b+=a[nxt];
					nxt++;
				}
				else{
					r-=deltar;
					deltar=x[nxt]-x[prv];
					dir=-dir;
				}
			}
			else{
				if(b>=a[prv]){
					r-=deltar;
					if(r<0)break;
					deltar=x[prv]-x[prv-1];
					b+=a[prv];
					prv--;
				}
				else{
					r-=deltar;
					deltar=x[nxt]-x[prv];
					dir=-dir;
				}
			}
		}
		printf("%lld ",b);
	}
	printf("\n");
}
#define FIO 1
int main(){
#if FIO
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
#else
	cerr<<"FIO IS DISABLED\n";
#endif
	int t;
	cin>>t>>t;
	for(int i=1;i<=t;i++)solve();
}
