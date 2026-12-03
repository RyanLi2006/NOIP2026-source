#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
namespace FastIO{
	ll read(){
		ll x(0),f(1);char ch=getchar();
		while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
		while(isdigit(ch))x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
		return x*f;
	}
	void Write(const ll& x){
		if(x<10){putchar(x+'0');return;}
		Write(x/10),putchar(x%10+'0');
	}
	void write(const ll& x,const char ch='\n'){
		if(x<0)putchar('-'),Write(-x);
		else Write(x);
		putchar(ch);
	}
}
using namespace FastIO;
const int N=5e5+5;
int type,_,lg[N],n,Q;
ll a[N],x[N],s[N],st[N][25];
void ST_init(){
	lg[0]=-1;
	for(int i=1;i<=n;++i)st[i][0]=a[i],lg[i]=lg[i>>1]+1;
	for(int j=1;j<=20;++j)
		for(int i=1;i+(1<<j)-1<=n;++i)
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
}
ll Qmax(int l,int r){
	int o=lg[r-l+1];
	return max(st[l][o],st[r-(1<<o)+1][o]);
}
int findl(int p,ll b){
	if(p>n||Qmax(p,n)<=b)return n+1;
	int l=p,r=n;
	while(l<r){
		int mid((l+r)>>1);
		if(Qmax(p,mid)>b)r=mid;
		else l=mid+1;
	}
	return r;
}
int findr(int p,ll b){
	if(p<1||Qmax(1,p)<=b)return 0;
	int l=1,r=p;
	while(l<r){
		int mid((l+r+1)>>1);
		if(Qmax(mid,p)>b)l=mid;
		else r=mid-1;
	}
	return r;
}
void solve(){
	n=read(),Q=read();
	for(int i=1;i<=n;++i)a[i]=read(),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i)x[i]=read();
	ST_init();
	while(Q--){
		ll b=read(),y=read(),t=read();
		int r=upper_bound(x+1,x+1+n,y)-x,l=r-1;
		bool flag(1);
		while(flag&&t){
			flag=0;
			while(r<=n&&t){
				int rp=findl(r,b);
				if(rp>r){
					if(x[rp-1]-y<=t){
						t-=x[rp-1]-y,y=x[rp-1];
						flag=1,b+=s[rp-1]-s[r-1],r=rp;	
					}
					else{
						y+=t,t=0;
						int it=upper_bound(x+1,x+1+n,y)-x-1;
						if(it>=r)b+=s[it]-s[r-1],r=it+1;
						break;
					}
				}
				if(r>n||x[r]-y>t){y+=t,t=0;break;}
				t-=x[r]-y,y=x[r];
				if(b>=a[r])b+=a[r++],flag=1;
				else break;
			}
			if(!t||r>n)break;
			while(l>0&&t){
				int rp=findr(l,b);
				if(rp<l){
					if(y-x[rp+1]<=t){
						t-=y-x[rp+1],y=x[rp+1];
						flag=1,b+=s[l]-s[rp],l=rp;	
					}
					else{
						y-=t,t=0;
						int it=lower_bound(x+1,x+1+n,y)-x;
						if(it<=l)b+=s[l]-s[it-1],l=it-1;
						break;
					}
				}
				if(l<1||y-x[l]>t){y-=t,t=0;break;}
				t-=y-x[l],y=x[l];
				if(b>=a[l])b+=a[l--],flag=1;
				else break;
			}
			if(!t||l<1)break;
		}
		write(b,' ');
	}
	puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	type=read(),_=read();
	while(_--)solve();
	return 0;
}
