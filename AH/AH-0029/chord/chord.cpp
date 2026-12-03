#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;
#define f(x,y,z) for(int x=y;x<=z;x++)
#define g(x,y,z) for(int x=y;x>=z;x--)
#define pb push_back
#define ll long long
inline int read(){
	int a=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		a=a*10+c-'0';
		c=getchar();
	}
	return a*f;
}
int ls[200005];
void cl(){
	int a=read(),b=read();
	if(a==b){
		printf("%d\n",a);
		return;
	}
	if(a<b)swap(a,b);
	int k=a-b,cnt=0;
	for(int i=1;i*1ll*i<=k;i++){
		if(k%i)continue;
		ls[++cnt]=i;
		if(i*i!=k)ls[++cnt]=k/i;
	}
	ll ans=1e18;
	f(i,1,cnt){
		int kk=(a+ls[i]-1)/ls[i];
		ll x=ls[i]*1ll*kk-a;
		ans=min(ans,(a+x)*1ll*(b+x)/ls[i]);
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),t=read();
	while(t--)cl();
	return 0;
}
