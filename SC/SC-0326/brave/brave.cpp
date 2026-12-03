#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2000+5;
int c,t,n,q;
int x[N],w[N],r,b,now,st,bj;
bool v[N];
void solve1(){
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&w[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(q--){
			memset(v,0,sizeof(v));
			scanf("%lld%lld%lld",&b,&now,&r);r++;
			if(now>x[n]){
				if(q!=0)printf("%lld ",b);
				else printf("%lld",b);
				continue;
			}
			st=upper_bound(x+1,x+1+n,now)-(x);
//			cout<<st<<'\n';
			r-=x[st]-now;now=x[st];bj=1;
			while(r>0){
				if(b>=w[st]){
					v[st]=1;
					b+=w[st];
					st+=bj;
					while(v[st]){
						if(st==n+1 ||st==0) break;
						st+=bj;
					}
					if(st==n+1 ||st==0) break;
					r-=abs(x[st]-now);
					now=x[st];
				}
				else{
					if(bj==1) bj=-1;
					else bj=1;
					st+=bj;
					while(v[st]){
						if(st==n+1 ||st==0) break;
						st+=bj;
					}
					if(st==n+1 ||st==0) break;
					if(w[st]>b)break;
					r-=abs(now-x[st]);
					now=x[st];
				}
			}
			if(q!=0)printf("%lld ",b);
			else printf("%lld",b);
		}
		if(t!=0)printf("\n");
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c<=9){
		solve1(); 
	}
	return 0;
}