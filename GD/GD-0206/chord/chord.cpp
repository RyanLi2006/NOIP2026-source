#include<bits/stdc++.h>
#define MAXN 200005
#define int long long
using namespace std;
int c,T,a,b,d[MAXN],cnt,ans;
void solve(){
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	if(a>b)swap(a,b);
	int tmp=b-a;
	cnt=0;
	for(int i=1;i*i<=tmp;i++){
		if(tmp%i==0){
			d[++cnt]=i;
			if(i*i!=tmp)d[++cnt]=tmp/i;
		}
	}
	d[++cnt]=a;
	sort(d+1,d+cnt+1);int tmc=0;
	for(int i=1;i<=cnt;i++){
		if(d[i]==a){
			tmc=i;
			break;
		}
	}
	if(tmc!=cnt){
		a+=(d[tmc+1]-d[tmc]),b+=(d[tmc+1]-d[tmc]);
		int g=__gcd(a,b);
		printf("%lld\n",a/g*b);
	}else{
		int g=__gcd(a,b);
		int tans=a/g*b;
		int cc=(b%tmp==0?0:tmp-b%tmp);
		a+=cc,b+=cc;
		g=__gcd(a,b);
		tans=min(tans,a/g*b);
		printf("%lld\n",tans);
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		solve();
	}
	return 0;
}

