#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
ll read(){
	ll res=0;int f=1;char ch=getchar();
	while(!(ch>='0'&&ch<='9')&&ch!='-') ch=getchar();
	if(ch=='-') f=-1,ch=getchar();
	while(ch>='0'&&ch<='9') res=res*10+ch-'0',ch=getchar();
	return res*f;
}
namespace zyx{
	int n,q;
	ll b,y,r;
	set<pair<ll,ll>> se;
	struct node{ll w,x;int nxt,pre;}li[N],lis[N];
	void work(){
		int nxtt=1;
		for(int i=1;i<=n;i++){
			nxtt=i;
			if(li[i].x>=y) break;
		}
		if(y>li[n].x){
			printf("%lld ",b);
			return; 
		}
		int cur=nxtt;
		ll pos=y;
		bool f=true;
		while(r>0){
//			printf("%d %lld %lld\n",cur,pos,b);
			if(f){
				if(cur==0||r<li[cur].x-pos) break;
				r-=li[cur].x-pos;
				pos=li[cur].x;
				if(b<li[cur].w){
					f=false;
					if(se.count(make_pair(pos,b))) break;
				}else{
					b+=li[cur].w;
					int pre=li[cur].pre,nxt=li[cur].nxt;
					if(pre) li[pre].nxt=nxt;
					if(nxt) li[nxt].pre=pre;
					cur=li[cur].nxt;
				}
				se.insert(make_pair(pos,b));
			}else{
				if(li[cur].pre==0||r<pos-li[li[cur].pre].x) break;
				r-=pos-li[li[cur].pre].x;
				cur=li[cur].pre;
				pos=li[cur].x;
				if(b<li[cur].w){
					cur=li[cur].nxt;
					f=true;
					if(se.count(make_pair(pos,b))) break;
				}else{
					b+=li[cur].w;
					int pre=li[cur].pre,nxt=li[cur].nxt;
					if(pre) li[pre].nxt=nxt;
					if(nxt) li[nxt].pre=pre;
				}
				se.insert(make_pair(pos,b));
			}
		}
//		puts("");
		printf("%lld ",b);
	}
	void solve(){
		n=read(),q=read();
		for(int i=1;i<=n;i++) lis[i].w=read();
		for(int i=1;i<=n;i++) lis[i].x=read();
		for(int i=1;i<n;i++) lis[i].nxt=i+1;
		for(int i=2;i<=n;i++) lis[i].pre=i-1;
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++) li[i]=lis[i];
			se.clear();
			b=read(),y=read(),r=read();
			work();
//			puts("");
		}
		puts("");
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;c=read(),t=read();	
	while(t--) zyx::solve();
	return 0; 
}
