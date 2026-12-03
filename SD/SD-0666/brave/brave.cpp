#include<bits/stdc++.h>
#define int long long
#define mid ((l+r)>>1)
#define fi first
#define se second
using namespace std;
const int N=5e5+5;
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int a[N];
int val1[N],val2[N];
int c[N];
int s[N];
int pre[N],nxt[N];
int n,q;
void clear(){
	for(int i=0;i<=n;i++){
		val1[i]=val2[i]=a[i]=c[i]=s[i]=0;
	}
}
int st[N];
void sl(int T){
	clear();
	n=read(),q=read();
	int top=0;
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
		val1[i]=a[i]-s[i-1];
		val2[i]=a[i]+s[i];
		while(top&&val2[st[top]]<val2[i])top--;
		pre[i]=st[top];
		st[++top]=i;
	}
	top=0;
	for(int i=n;i>=1;i--){
		while(top&&val1[st[top]]<val1[i])top--;
		if(top)nxt[i]=st[top];
		else nxt[i]=n+1;
		st[++top]=i;
	}
	c[0]=-1e18;
	c[n+1]=1e18;
	for(int i=1;i<=n;i++)c[i]=read();
	while(q--){
		int x=read(),y=read(),t=read();
		int nw=0;
		int l=1,r=n;
		while(l<=r){
			if(c[mid]<=y){
				nw=mid;l=mid+1;
			}
			else r=mid-1;
		}
		int opt=0;
		bool flag=0;
		r=nw+1,l=nw;
		int la,lx=nw+1,rx=nw;
		while(t){
			la=x;
			if(opt==0){
				while(r<=n&&x-s[rx]>=val1[r]&&c[r]-y<=t){
					t-=c[r]-y;
					y=c[r];
					x+=s[r]-s[rx];
					rx=r;
					r=nxt[r];
				}
				if(r==n+1||c[r]-y>t){
					int lp=rx+1,rp=r-1;
					int to=rx;
					while(lp<=rp){
						int md=(lp+rp)>>1;
						if(c[md]-y<=t){
							to=md;
							lp=md+1;
						}
						else rp=md-1;
					}
					x+=s[to]-s[rx];
					break;
				}
				t-=c[r]-y;
				y=c[r];
				x+=s[r-1]-s[rx];
				rx=r-1;
				opt=1;
			}
			else {
				while(l>=1&&x+s[lx-1]>=val2[l]&&y-c[l]<=t){
					t-=y-c[l];
					y=c[l];
					x+=s[lx-1]-s[l-1];
					lx=l;
					l=pre[l];
				}
				if(l==0||y-c[l]>t){
					int lp=l+1,rp=lx-1;
					int to=lx;
					while(lp<=rp){
						int md=(lp+rp)>>1;
						if(y-c[md]<=t){
							to=md;
							rp=md-1;
						}
						else lp=md+1;
					}
					x+=s[lx-1]-s[to-1];
					break;
				}
				t-=y-c[l];
				y=c[l];
				x+=s[lx-1]-s[l];
				lx=l+1;
				opt=0;
			}
			if(la==x){
				if(flag)break;
				flag=1;
			}
			else flag=0;
		}
		cout<<x;
		if(q)cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cc=read(),t=1;
	t=read();
	while(t--)sl(t);
	return 0;
}
