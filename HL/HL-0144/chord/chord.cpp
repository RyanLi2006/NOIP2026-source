#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long s[N];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int id,t;
	scanf("%d%d",&id,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		long long c=b-a;
		int cnt=0;
		for(int i=1;i<=c/i;i++){
			if(c%i==0){
				s[++cnt]=i;
				if(c/i!=i) s[++cnt]=c/i;
			}
		}
		sort(s+1,s+cnt+1);
		if(a<=c){
			int it=lower_bound(s+1,s+cnt+1,a)-s;
			long long ans=s[it]-a+b;
			printf("%lld\n",ans);
		}
		else{
			long long ans=2e18;
			for(int i=1;i<=cnt;i++){
				long long y=(long long)ceil(1.0*a/s[i]);
				long long aa=y*s[i],bb=y*s[i]-a+b;
				ans=min(ans,1ll*aa*bb/__gcd(aa,bb));
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
