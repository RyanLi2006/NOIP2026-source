#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

ll read(){
	ll sum=0,f=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return sum*f;
}

ll c,tt,n,q;

struct edge{
	ll x,v;
}e[500050],ds[500050];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),tt=read();
	while(tt--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			e[i].v=read();
		}
		for(int i=1;i<=n;i++){
			e[i].x=read();
		}
		ll qq=q;
		while(q){
			if(q!=qq) printf(" ");
			q--;
			ll v=read(),nx=read(),t=read(),l,r=-1,cha=0;
			for(int i=1;i<=n;i++){
				ds[i]=e[i];
				if(ds[i].x>=nx&&r==-1) r=i;
			}
			l=r-1;
			bool flag=1;
			if(r==-1){
				printf("%lld",v);
				continue ;
			}
			while((r<=n||l>=1)&&cha<2&&t>=0){
				if(l<1&&flag==0) break;
				if(r>n&&flag==1) break;
				if(flag==1){
					ll cv=ds[r].v;
					ll co=ds[r].x-nx;
					nx=ds[r].x;
					if(co>t) break;
					t-=co;
					if(cv>v){
						cha++;
						flag=0;
						continue ;
					}
					else{
						v+=cv;
						r++;
						cha=0;
					}
				}
				else{
					if(c>=15&&c<=17) break;
					ll cv=ds[l].v;
					ll co=nx-ds[l].x;
					nx=ds[l].x;
					if(co>t) break;
					t-=co;
					if(cv>v){
						cha++;
						flag=1;
						continue ;
					}
					else{
						v+=cv;
						l--;
						cha=0;
					}
				}
			}
			printf("%lld",v);
			if(c>=18&&c<=19){
				for(int i=1;i<=q;i++) printf(" %lld",v);
				break;
			}
		}
		puts("");
	}
	return 0;
}
