#include<bits/stdc++.h>
#define int long long
using namespace std;
const int xx=1e6+5e2;
const int inf=8e18+7;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-48;
		ch=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+48);
}
int n,q;
int a[xx],x[xx]; 
int sum[xx],maxx[xx];
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;++i){
		a[i]=read();
	}
	for(int i=1;i<=n;++i){
		x[i]=read();
	}
	x[n+1]=inf;
	a[0]=a[n+1]=-inf;
	x[0]=x[n+1]=inf;
	if(n<=2000&&q<=2000){
		for(int i=1;i<=q;++i){
			int b=read(),y=read(),t=read();
			int l=1,r=n+1,mid,now;
			while(l<=r){
				mid=(l+r)>>1;
				if(x[mid]>y){
					now=mid;
					r=mid-1;
				}
				else l=mid+1;
			}
			//cout<<now<<'\n';
			l=r=now;
			if(x[now]-y>t){
				cout<<b;
				if(i<q) cout<<' ';
				continue;
			}
			t-=x[now]-y;
			int d=0;
			if(b>=a[now]){
				b+=a[now],d=0;
			}
			else r=now-1,d=1;
			while(1){
				bool flag=0;
				while(d==0&&r<n&&b>=a[r+1]&&t>=abs(x[r+1]-x[now])){
					flag=1;
					t-=abs(x[r+1]-x[now]);
					b+=a[r+1];
					d=0;
					++r;
					now=r;
				}
				if(now>=n&&d==0) break; 
				if(t<0) break;
				if(b<a[r+1]){
					if(t<abs(x[r+1]-x[now])) break;
					t-=abs(x[r+1]-x[now]);
					now=r+1;
					d=1;
				} 
				while(d==1&&l>1&&b>=a[l-1]&&t>=abs(x[now]-x[l-1])){
					flag=1;
					t-=abs(x[now]-x[l-1]);
					b+=a[l-1];
					//cout<<b<<'\n';
					d=1;
					--l;
					now=l;
				}
				if(now<=1) break;
				if(t<0) break;
				if(!flag) break;
				if(b<a[l-1]){
					if(t<abs(x[l-1]-x[now])) break;
					t-=abs(x[l-1]-x[now]);
					now=l-1;
					d=0;
				}
			}
			cout<<b;
			if(i<q){
				cout<<' ';
				//cout<<i;
			} 
		}
		cout<<'\n';
		return;
	}
	sum[0]=0;
	for(int i=1;i<=n;++i){
		maxx[i]=0;
	}
	for(int i=1;i<=n;++i){
		sum[i]=sum[i-1]+a[i];
		maxx[i]=max(maxx[i-1],a[i]-sum[i-1]);
	}
	//sum[n+1]=sum[n];
	for(int i=1;i<=q;++i){
		int b=read(),y=read(),t=read();
		int l=1,r=n+1,ans=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(b>=maxx[mid]&&x[mid]-y<=t){
				ans=mid;
				l=mid+1;
			}
			else{
				r=mid-1;
			}
		}
		cout<<b+sum[ans];
		if(i<q) cout<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T=1;
	c=read(),T=read();
	while(T--){
		solve();
	}
	//cout<<'\n';
	return 0;
}

