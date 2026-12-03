#include<bits/stdc++.h>
#define int long long
using namespace std;
int const N=5e5+5,INF=1e9+1;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch<='9'&&ch>='0'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
int jdz(int x){
	if(x<0) x=-x;
	return x;
}
int n,q;
int a[N],x[N];
void bl(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	for(int i=1;i<=n;i++){
		x[i]=read();
	}
	x[n+1]=INF,x[0]=-INF;
	while(q--){
		int b=read(),y=read(),t=read();
		int now=lower_bound(x+1,x+2+n,y)-x,dir=1,l=now-1,r=now;
		t-=x[now]-y;
		int cnt=-INF;
		while((!(now==0&&dir==0))&&(!(now==n+1&&dir==1))&&t>=0){
			cnt++;
			if(b>=a[now]){
				b+=a[now];
				if(dir==1){
					r++;
					t-=x[now+1]-x[now];
					now++;
				}
				else{
					l--;
					t-=x[now]-x[now-1];
					now--;
				}
			}
			else{
				if(cnt==1){
					break;
				}
				cnt=0;
				if(dir==1){
					dir=0;
					t-=x[now]-x[l];
					now=l;
				}
				else{
					dir=1;
					t-=x[r]-x[now];
					now=r;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<'\n';
}
int pre[N];
void ht(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		x[i]=read();
	}
	x[n+1]=INF,x[0]=-INF;
	while(q--){
		int b=read(),y=read(),t=read();
		int now=lower_bound(x+1,x+2+n,y)-x,dir=1,l=now-1,r=now;
		t-=x[now]-y;
		int cnt=-INF;
		while((!(now==0&&dir==0))&&(!(now==n+1&&dir==1))&&t>=0){
			cnt++;
			if(b>=30){
				if(dir==1){
					int ll=now,rr=n,s=now;
					while(ll<=rr){
						int mid=ll+rr>>1;
						if(x[mid]-x[now]<=t){
							s=mid;
							ll=mid+1;
						}
						else rr=mid-1;
					}
					b+=pre[s]-pre[now-1];
				}
				else{
					int ll=1,rr=now,s=now;
					while(ll<=rr){
						int mid=ll+rr>>1;
						if(x[now]-x[mid]<=t){
							s=mid;
							rr=mid-1;
						}
						else ll=mid+1;
					}
					b+=pre[now]-pre[s-1];
				}
				break;
			}
			if(b>=a[now]){
				b+=a[now];
				if(dir==1){
					r++;
					t-=x[now+1]-x[now];
					now++;
				}
				else{
					l--;
					t-=x[now]-x[now-1];
					now--;
				}
			}
			else{
				if(cnt==1){
					break;
				}
				cnt=0;
				if(dir==1){
					dir=0;
					t-=x[now]-x[l];
					now=l;
				}
				else{
					dir=1;
					t-=x[r]-x[now];
					now=r;
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<'\n';
}
int minn[N];
void sol(){
	n=read(),q=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		x[i]=read();
	}
	int now=0;
	for(int i=1;i<=n;i++){
		if(now>=a[i]){
			now+=a[i];
			minn[i]=minn[i-1];
		}
		else{
			int x=a[i]-now;
			now+=x;
			now+=a[i];
			minn[i]=minn[i-1]+x;
		}
	}
	x[n+1]=INF,x[0]=-INF;
	while(q--){
		int b=read(),y=read(),t=read();
		int l=1,r=n,s=0;
		while(l<=r){
			int mid=l+r>>1;
			if(x[mid]-y<=t&&b>=minn[mid]){
				s=mid;
				l=mid+1;
			}
			else r=mid-1;
		}		
		cout<<b+pre[s]<<" ";
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cc=read(),T=read();
	if(cc<=9){
		while(T--){
			bl();
		}
		return 0;
	}
	if(cc>=10&&cc<=12){
		while(T--){
			ht();
		}
		return 0;
	}
	while(T--){
		sol();
	}
	return 0;
}

