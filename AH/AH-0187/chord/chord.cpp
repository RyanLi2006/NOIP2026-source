#include <bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=1e6+5;
const int INF=0x3f3f3f3f;
int c,T;
int a,b;
ll ans;
int p[N],tim;
int prime[N],isprime[N],cnt=0;
void init(){
	isprime[0]=isprime[1]=1;
	for(int i=2;i<=1e5;i++)
		if(!isprime[i]){
			prime[++cnt]=i;
			for(int j=i+i;j<=1e5;j+=i)
				isprime[j]=1;
		}
}
void ask(int d){
	p[++tim]=1;
//	printf("%d\n",d);
	for(int i=1,j,ed;i<=cnt;i++){
		j=1;
		if(d%prime[i]==0){
			while(d%prime[i]==0){
				ed=tim;
				d/=prime[i];
				for(;j<=ed;j++)
					p[++tim]=p[j]*prime[i];
			}
		}
		if(prime[i]*prime[i]>d){
			ed=tim;
			for(j=1;j<=ed;j++)
				p[++tim]=p[j]*d;
			break;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init();
	cin>>c>>T;
	while(T--){
		ans=1e18;
		tim=0;
		memset(p,0,sizeof(p));
		cin>>a>>b;
		if(a>b) swap(a,b);
		int d=b-a;
		if(d) ask(d);
		else p[++tim]=a;
//		printf("%d\n",tim);
		for(int i=1;i<=tim;i++){
			ans=min(ans,1ll*((a-1+p[i])/p[i])*((b-1+p[i])/p[i])*p[i]);
//			printf("%lld\n",1ll*((a-1+p[i])/p[i])*((b-1+p[i])/p[i])*p[i]);
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*

*/
