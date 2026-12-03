#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+7;
int c,t,a,b,k,d[N],cnt[N],top,ans,mi;

int gcd(int x,int y){
	if(!y) return x;
	return gcd(y,x%y);
}

void dfs(int x,int mul){
	if(x==top+1){
		int x=((b-1)/mul+1)*mul-b;
        mi=min(mi,(b+x)/gcd(b+x,k)*(a+x));
        return;
	}
	int t=1;
	for(int i=0;i<=cnt[x];++i){
		dfs(x+1,mul*t);
		t*=d[x];
	}
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		mi=LLONG_MAX;
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		k=a-b;
		if(!k){
			printf("%lld\n",a);
			continue;
		}
		int p=k;
		top=0;
		for(int i=2;i*i<=k;++i)
			if(!(p%i)){
				d[++top]=i;
				cnt[top]=0;
				while(!(p%i)) p/=i,++cnt[top];
			} 
		if(p>1){
			d[++top]=p;
			cnt[top]=1;
		}
		dfs(1,1);
		printf("%lld\n",mi);
	}
	return 0;
}