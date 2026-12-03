#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct edge{
	ll x,w;
}s[500055];
ll c,T;
ll n,q;
ll fa[500055];
ll read(){
	ll t=1,s=0;char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') t=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') s=s*10+c-'0',c=getchar();
	return s*t;
}
bool cmp(edge x,edge y){
	return x.x<y.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) s[i].w=read();
		for(int i=1;i<=n;i++) s[i].x=read();
		sort(s+1,s+n+1,cmp);
		while(q--){
			ll b,y,rr,sl,sr,x=0;
			b=read(),y=read(),rr=read();
			ll l=1,r=n,now=y;
			while(l<=r){
				ll mid=(l+r)/2;
				if(s[mid].x>y) r=mid-1;
				else l=mid+1;
			}
			sl=l,sr=l-1;
			while(rr){
				if(x==0){
					for(int i=sl;i<=n;i++){
						if(b>=s[i].w&&rr-s[i].x+now>=0){
							rr-=s[i].x-now;
							now=s[i].x;
							b+=s[i].w;
							sl++;
						}else if(rr-s[i].x+now<=0){
							rr-=s[i].x-now;
							now=s[i].x;
							break;
						}
						x=1;
					}
					if(sl==n+1) break;
				}else {
					for(int i=sr;i>=1;i--){
						if(b>=s[i].w&&rr-now+s[i].x>=0){
							rr-=now-s[i].x;
							now=s[i].x;
							b+=s[i].w;
							sr--;
						}else if(rr-now+s[i].x>=0){
							rr-=now-s[i].x;
							now=s[i].x;
						}
						x=0;
					}
					if(sr==0) break;
				}
			}
			printf("%lld ",b);
		}
		puts("");
	}
}
