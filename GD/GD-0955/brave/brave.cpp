#include<bits/stdc++.h>
#define ll long long
#define N 500009
using namespace std;int c,t,n,q;
ll mx[N],s[N],a[N],m[2][N],x[N];
int main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);m[1][n+1]=0;x[0]=-1e17;x[n+1]=1e17;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
			mx[i]=max(mx[i-1],a[i]-s[i-1]);m[0][i]=max(m[0][i-1],a[i]);
		}for(int i=n;i;i--)m[1][i]=max(m[1][i+1],a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		while(q--){
			ll b,y,r;scanf("%lld%lld%lld",&b,&y,&r);
			if(y<x[1]){
				int w=upper_bound(mx+1,mx+1+n,b)-mx-1;y+=r;
				int v=upper_bound(x+1,x+1+n,y)-x-1;printf("%lld\n",s[min(w,v)]+b);
			}else{
				int l[2],op=1;l[1]=upper_bound(x+1,x+1+n,y)-x,l[0]=l[1]-1;r-=(x[l[1]]-y);
				while(r>=0){
					if(b>=a[l[op]]){
						if(m[op][l[op]]<=b){
							if(!op){
								int w=lower_bound(x+1,x+1+n,x[l[op]]-r)-x-1;
								b+=s[l[op]]-s[w];
							}else{
								int w=upper_bound(x+1,x+1+n,x[l[op]]+r)-x-1;
								b+=s[w]-s[l[op]-1];
							}
							break;
						}
						b+=a[l[op]];
						if(!op)r-=(x[l[op]]-x[l[op]-1]),l[op]--;
						else r-=(x[l[op]+1]-x[l[op]]),l[op]++;
					}else if(a[l[op^1]]<=b){
						r-=(x[a[l[op^1]]]-x[a[l[op]]]),op^=1;
					}else break;
				}printf("%lld\n",b);
			}
		}
	}
	return 0;
}
