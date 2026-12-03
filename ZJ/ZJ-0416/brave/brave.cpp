#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll MAXN=6e5+10,INF=1e18;
int c,T;
ll n,q;
ll b,y,r;
ll a[MAXN],x[MAXN],tot;
bool flag=false;
struct node{
	ll time,val;
}pre[MAXN];
ll read(){
	ll f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return f*x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	T=read();
	while(T--){
		n=read();
		q=read();
		ll mn=INF;
		for(int i=1;i<=n;i++){
			a[i]=read();
			mn=min(mn,a[i]);
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		while(q--){
			b=read();
			y=read();
			r=read();
			if(b<mn){
				cout<<b<<" ";
				continue;
			}
			if(c>=15&&c<=17){
				for(int i=1;i<=n;i++){
					if(r<x[i]-y||b<a[i])break;
					b+=a[i];
				}
				cout<<b<<" ";
				continue;
			}//true
			
			
			if(c>=18&&c<=19){
				if(flag==false){
					ll L=1,R=n,mid,ans=0;
					while(L<=R){
						mid=(L+R)>>1;
						if(x[mid]>=y){
							ans=mid;
							R=mid-1;
						}
						else L=mid+1;
					}
					ll curr=ans,curl=ans-1,dir=true,now=y,t=0;
					tot=0;
					while(tot<n){
						if(dir){
							dir=false;
							for(int i=curr;i<=n;i++){
								t+=x[i]-now;
								now=x[i];
								if(b<a[i]){
									break;
								}
								curr=i+1;
								b+=a[i];
								pre[++tot]={t,b};
							}
						}
						else{
							dir=true;
							for(int i=curl;i>=1;i--){
								t+=now-x[i];
								now=x[i];
								if(b<a[i]){
									break;
								}
								curl=i-1;
								b+=a[i];
								pre[++tot]={t,b};
							}
						}
					}
				}
				flag=true;
				if(flag){
					ll L=1,R=tot,mid,ans2=0;
					while(L<=R){
						mid=(L+R)>>1;
						if(pre[mid].time<=r){
							ans2=mid;
							L=mid+1;
						}
						else R=mid-1;
					}
					cout<<pre[ans2].val<<" ";
					continue;
				}
				flag=true;
			}
		}
		cout<<"\n";
	}
	return 0;
}
