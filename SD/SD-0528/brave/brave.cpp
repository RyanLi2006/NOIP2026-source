#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,q,b,y,r,o;
struct Node{
	ll x,a;
	ll pre,nxt;
	bool is;
	Node(){
		pre=0;
		nxt=0;
	}
}p[500005];
ll read(){
	ll d=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f*=-1,ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		d=(d<<3)+(d<<1)+(ch^48);
		ch=getchar();
	}
	return d*f;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	for (ll cc=1;cc<=t;cc++){
		n=read(),q=read();
		for (ll i=1;i<=n;i++){
			o=read();
			p[i].pre=i-1;
			p[i].a=o;
			p[i].nxt=i+1;
		}
		for (ll i=1;i<=n;i++){
			o=read();
			p[i].x=o;
		}
		for (ll i=1;i<=q;i++){
			ll st=0,s=0,d=1;
			b=read(),y=read(),r=read();
			for (ll i=1;i<=n;i++){
				if(y<=p[i].x){
					st+=p[i].x-y,s=i;
					break;
				}
			}
			while (st<=r){
				if(s==0) break;
				if(b>=p[s].a){
					b+=p[s].a;
					if(d==1){
						s=p[s].nxt; 
						st+=abs(p[p[s].nxt].x-p[s].x);
					}
					else{
						s=p[s].pre;
						st+=abs(p[s].x-p[p[s].pre].x);
					}
				p[p[s].pre].nxt=p[s].nxt;
				p[p[s].nxt].pre=p[s].pre;
				}
				else{
					if(p[s].is) break;
					d*=-1;
					p[s].is=1;
					if(d==1){
						s=p[s].nxt; 
						st+=abs(p[p[s].nxt].x-p[s].x);
					}
					else{
						s=p[s].pre;
						st+=abs(p[s].x-p[p[s].pre].x);
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
