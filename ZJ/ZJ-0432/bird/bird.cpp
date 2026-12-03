#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=5010,M=200010,mod=1e9+7;
pii q[M];
int C,t,n,p,a[N],b[N],c[N];
ll po[N],pn[N];
bool st[M];
void read(int &x){
	x=0;
	char c=getchar();
	int fg=1;
	while(!isdigit(c)){
		if(c=='-')fg=-1;
		c=getchar();
	}
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	x*=fg;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(C),read(t);
	po[0]=1;
	while(t--){
		read(n),read(p);
		for(int i=1;i<=n*n;++i)
			po[i]=po[i-1]*p%mod;
		pn[n]=1;
		for(int i=n-1;i;--i)
			pn[i]=pn[i+1]*(n+1);
		memset(st,0,pn[n]*(n+1));
		int s=0,T=0;
		for(int i=1;i<=n;++i)read(a[i]),s=s*(n+1)+a[i],T+=a[i];
		ll res=po[T];
		if(n<=6){
			int hh=0,tt=0;
			q[tt++]={s,T};
			st[s]=1;
			while(hh!=tt){
				int t=q[hh++].first,cur=n,ttmp=t,T=q[hh-1].second;
				while(ttmp){
					b[cur--]=ttmp%(n+1);
					ttmp/=n+1;
				}
//				for(int i=1;i<=n;++i)
//					cout<<b[i]<<' ';
//				cout<<'\n';
				for(int m=1;m<=n;++m)
					for(int l=1;l<=m;++l){
						int tmp=t,tot=T;
						memcpy(c+1,b+1,n*4);
						for(int r=l;r<m;++r)
							c[r]=m,t-=pn[r]*b[r],t+=pn[r]*c[r],T+=c[r]-b[r];
						for(int r=m;r<=n;++r){
							c[r]=m;
							t-=pn[r]*b[r],t+=pn[r]*c[r];
							T+=c[r]-b[r];
							if(!st[t]){
								st[t]=1;
								res=(res+po[T])%mod;
								q[tt++]={t,T};
							}
						}
						t=tmp;
						T=tot;
					}
			}
			printf("%lld\n",res);
		}
	}
	return 0;
}
