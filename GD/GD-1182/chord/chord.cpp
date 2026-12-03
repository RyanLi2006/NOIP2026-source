#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
ll c,t,a,b,n[11451],z[11451],r,g,sum=inf;
void dfs(ll w,ll s){
//	cerr<<w<<' '<<s<<endl;
	if(w==r+1){
		ll x=((-a)%s+s)%s;
		sum=min((a+x)/s*(b+x),sum);
		return;
	}
	dfs(w+1,s);
	for(int i=1;i<=n[w];i++){
		s*=z[w];
		dfs(w+1,s);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){sum=inf;
		scanf("%lld%lld",&a,&b); 
		if(a<b)swap(a,b);
		if(a==b||b==1){
			printf("%lld\n",a);
			continue;
		}
		g=a-b;
		r=0;
		for(int i=2;i*i<=g;i++){
			if(g%i==0){
				z[++r]=i;
				n[r]=0;
				while(g%i==0){
					g/=i;
					n[r]++;
				}
			} 
		}
		if(g>1){
			z[++r]=g;
			n[r]=1;
		}
		g=a-b;
		dfs(1,1);
		printf("%lld\n",sum);
	}
}
