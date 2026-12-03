#include <bits/stdc++.h>
using namespace std;
long long x[500005],a[500005];
long long n,ans=0;
long long rem[500005];
void dfs(long long atk,long long loc,long long t,long long mov){//locÊÇÏÂ±ê 
	if(t<0||loc==0||loc>n||rem[loc]==atk){
		ans=atk;
		return;
	}
	else if(atk>=a[loc]){
		long long xx=a[loc];
		a[loc]=0;
		dfs(atk+xx,loc+mov,t-(abs(x[loc]-x[loc+mov])),mov);
		a[loc]=xx;
	}
	else{
		rem[loc]=atk;
		dfs(atk,loc-mov,t-(abs(x[loc]-x[loc-mov])),-mov);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	scanf("%lld",&c);
	scanf("%lld",&t);
	//cin>>c>>t;
	while(t--){
		long long q;
		scanf("%lld",&n);
		scanf("%lld",&q);
		//cin>>n>>q;
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			//cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			//cin>>x[i];
		}
		while(q--){
			ans=0;
			long long b,y,r,s=0;
			scanf("%lld",&b);
			scanf("%lld",&y);
			scanf("%lld",&r);
			//cin>>b>>y>>r;
			for(long long i=1;i<=n;i++){
				rem[i]=0;
				if(x[i]<y){
					s=i;
				}
			}
			s++;
			dfs(b,s,r-(x[s]-y),1);
			printf("%lld ",ans);
			//cout<<ans<<" ";
		}
		printf("\n");
		//cout<<endl;
	}
}
