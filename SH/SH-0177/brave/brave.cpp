#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=2e5+5,M=1e9;
ll c,t,n,q,a[N],x[N],ans[N],tot=0;
bool vis[N];
inline ll read(){
	ll xx=0,sta=1;char cc=getchar();
	while(cc<'0'||cc>'9'){if(cc=='-')sta=-1;cc=getchar();}
	while(cc>='0'&&cc<='9'){xx=xx*10+cc-'0';cc=getchar();}
	return xx*sta;
}
inline void write(ll xx){
	if(xx<0){putchar('-');xx=llabs(xx);}
	if(xx>9) write(xx/10);
	putchar(xx%10+'0');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();q=read();
		for(ll i=1;i<=tot;i++) ans[i]=0;
		tot=0;
		for(ll i=1;i<=n;i++) a[i]=read();	
		for(ll i=1;i<=n;i++) x[i]=read();
		x[0]=-1e18;x[n+1]=1e18;
		while(q--){
			ll b=read(),y=read(),r=read();
			if(c>=15 and c<=17){
				x[0]=y;
				for(ll i=1;i<=n;i++){
					r-=(x[i]-x[i-1]);
					if(r<0) continue;
					if(b>=a[i]) b+=a[i];
					else break;
				}
			}else{
				for(ll i=1;i<=n;i++) vis[i]=false;
				ll sta=1,pos=lower_bound(x+1,x+n+1,y)-x-1;
				while(r){
					if(sta){
						while(y<x[pos+1] and r) y++,r--;
						pos++;
						if(b>=a[pos] and !vis[pos] and y==x[pos]){
							b+=a[pos];
							vis[pos]=true;
						}else if(b<a[pos] and !vis[pos] and y==x[pos]) sta=false;
					}else{
						while(y>x[pos-1] and r) y--,r--;
						pos--;
						if(b>=a[pos] and !vis[pos] and y==x[pos]){
							b+=a[pos];
							vis[pos]=true;
						}else if(b<a[pos] and !vis[pos] and y==x[pos]) sta=true;
					}	
				}
			}
			ans[++tot]=b;
		}
		for(ll i=1;i<=tot;i++){
			write(ans[i]);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
