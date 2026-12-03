#include<bits/stdc++.h>
using namespace std;
const int N=5e5+9;
const long long MAXN=1e18+9;
int c,T,n,qq;long long ans;
long long a[N],pos[N],tot[N];
long long b[N],s[N],t[N];
queue<long long> q[2];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&qq);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),tot[i]=tot[i-1]+a[i];
		for(int i=1;i<=n;i++) scanf("%lld",&pos[i]);pos[n+1]=MAXN,pos[0]=-MAXN;
		for(int i=1;i<=qq;i++){
			scanf("%lld%lld%lld",&b[i],&s[i],&t[i]);
			int rr,ll,ban=0,f=0,now=s[i];
			if(s[i]>pos[n]) ll=n,rr=n+1; 
			else rr=lower_bound(pos+1,pos+1+n,s[i])-pos,ll=rr-1;
			while((ban<2)&&(t[i]>0)){
				if(f==0){
					long long walk=pos[rr]-now;
					if(walk>t[i]) break;t[i]-=walk;now=pos[rr];
					if(a[rr]<=b[i]) b[i]+=a[rr],rr++,ban=0;
					else  f=1-f,ban++;
					if(rr==n+1) break;
				}else if(f==1){
					long long walk=now-pos[ll];
					if(walk>t[i]) break;t[i]-=walk;now=pos[ll];
					if(a[ll]<=b[i]) b[i]+=a[ll],ll--,ban=0;
					else f=1-f,ban++;
					if(ll==0) break; 
				}
			}
		}
		for(int i=1;i<=qq;i++) printf("%lld ",b[i]);printf("\n"); 
	}
	return 0;
} 