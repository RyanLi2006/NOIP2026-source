#include <bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=6e5+10;
ll start,ans,c,t,dx,n,q,vis[N],a[N],x[N],b[N],y[N],r[N],sumn[N],d;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		dx=1;ans=0;
		n=read();q=read();
		for(ll i=1;i<=n;i++){
			a[i]=read();
		}
		for(ll i=1;i<=n;i++){
			x[i]=read();
		}
		for(ll i=1;i<=q;i++){
			memset(vis,0,sizeof(vis));
			b[i]=read();
			y[i]=read();
			r[i]=read();
			if(y[i]<=x[1]){
				if(r[i]>=(x[1]-y[i])){
					r[i]-=(x[1]-y[i]);
					if(b[i]>=a[1]){
						b[i]+=a[1];
						start=1;
					}
					else{
						d=0;
						start=1;
					}	
				}
				else{
					r[i]=0;
					sumn[i]=b[i];
				}
			}
			for(ll j=1;j<=n;j++){
				if(y[i]>x[j]&&x[j+1]>=y[i]){
					if(r[i]>=(x[i+1]-y[i])){
						r[i]-=(x[i+1]-y[i]);
						if(b[i]>=a[i+1]){
							b[i]+=a[i+1];
							start=1;
						}
						else{
							d=0;
							start=1;
						}	
					}
					else{
						r[i]=0;
						sumn[i]=b[i];
					}	
				}
			}
			if(y[i]>x[n]){
				sumn[i]=b[i];
				r[i]=0;
			}
			while(r[i]>0){
				if(dx==1){
					if(vis[start+1])
						continue;
					if(x[start+1]-x[start]<=r[i]){
						start+=1;
						vis[start]=1;
						r[i]-=(x[start]-x[start-1]);
						if(b[i]>=a[start]){
							b[i]+=a[start];
						}
						else{
							dx*=(-1);
						}	
					}
					else
						break;	
				}
				else{
					if(vis[start-1])
						continue;
					if(x[start]-x[start-1]<=r[i]){
						start-=1;
						vis[start]=1;
						r[i]-=(x[start+1]-x[start]);
						if(b[i]>=a[start]){
							b[i]+=a[start];
						}
						else{
							d*=(-1);
						}	
					}
					else
						break;
				}
			}
			sumn[i]=b[i];
		}
		for(ll i=1;i<=q;i++)
			cout<<sumn[i]<<" ";
		cout<<"\n";
	}
	
	return 0;
}
