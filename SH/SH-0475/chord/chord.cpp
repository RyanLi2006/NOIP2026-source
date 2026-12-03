#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d,p[1000005],k,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b){
			swap(a,b);
		}
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		d=a-b;
		k=0;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				k++;
				p[k]=i;
				if(i*i!=d){
					k++;
					p[k]=d/i;
				}
			}
		}
		ans=1e18;
		for(int i=1;i<=k;i++){
			int ta=((a-1)/p[i]+1)*p[i],tb=((b-1)/p[i]+1)*p[i];
			ans=min(ans,ta*tb/p[i]);
		}
		printf("%lld\n",ans);
	}
	return 0;
}
