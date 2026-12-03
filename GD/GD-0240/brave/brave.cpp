#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
inline void read(int &x){
	x=0;char ch=getchar();int f=0;
	while(ch<'0'||ch>'9') f|= ch=='-',ch=getchar();
	while('0'<=ch&&ch<='9') x=x*10+ch-'0',ch=getchar();
	if(f) x=-x;
}
inline void readll(ll &x){
	x=0;char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while('0'<=ch&&ch<='9') x=x*10+ch-'0',ch=getchar();
}
int c,T,n,m,a[N],x[N],y,L[N],R[N],cnt;
ll b,d,sum[N];
inline ll ask(){
	readll(b),read(y),readll(d);
	int pos=lower_bound(x+1,x+1+n,y)-x;
	if(pos==n+1||x[pos]-y>d) return b;
	d-=x[pos]-y;
	int l=pos-1,r=pos,op=1;
	while(1){
		if(op==1&&r==n+1) break;
		if(!op&&!l) break;
		if(a[l]>b&&a[r]>b) break;
		if(op){
			if(a[r]>b){
				op=0;
				d-=x[r]-x[l];
				if(d<0) break;
				continue;
			}
			b+=a[r];
			if(x[R[r]]-x[r]<=d){
				d-=x[R[r]]-x[r];
				b+=sum[R[r]-1]-sum[r];
				r=R[r];
				continue;
			}
			int id=upper_bound(x+1,x+1+n,d+x[r])-x-1;
			b+=sum[id]-sum[r];break;
			
		}else{
			if(a[l]>b){
				op=1;
				d-=x[r]-x[l];
				if(d<0) break;
				continue; 
			}
			b+=a[l];
			if(x[l]-x[L[l]]<=d){
				d-=x[l]-x[L[l]];
				b+=sum[l-1]-sum[L[l]];
				l=L[l];
				continue;
			}
			int id=lower_bound(x+1,x+1+n,x[l]-d)-x;
			b+=sum[l-1]-sum[id-1];break;
		}
	}
	return b;
}
int lsh[N<<1],len,tr[N<<1];
inline void add(int x,int d){while(x) tr[x]=max(tr[x],d),x^=x&-x;}
inline int ask(int x){int ans=0;while(x<=len) ans=max(ans,tr[x]),x+=x&-x;return ans;}
inline void add2(int x,int d){while(x) tr[x]=min(tr[x],d),x^=x&-x;}
inline int ask2(int x){int ans=n+1;while(x<=len) ans=min(ans,tr[x]),x+=x&-x;return ans;}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c),read(T);
	while(T--){
		read(n),read(m);
		for(int i=1;i<=n;i++) read(a[i]),sum[i]=sum[i-1]+a[i];//¹¥»÷ 
		for(int i=1;i<=n;i++) read(x[i]);//×ø±ê 
		x[0]=x[1]-1,x[n+1]=x[n]+1;
		len=0;
		for(int i=1;i<=n;i++) lsh[++len]=a[i];
		sort(lsh+1,lsh+1+len);len=unique(lsh+1,lsh+1+len)-lsh-1;
		//cout<<"1\n";
		for(int i=1;i<=len;i++) tr[i]=0;
		//for(int i=1;i<=len;i++) cout<<lsh[i]<<' ';cout<<'\n';
		for(int i=1;i<=n;i++) L[i]=ask(upper_bound(lsh+1,lsh+1+len,a[i]*2)-lsh),add(lower_bound(lsh+1,lsh+1+len,a[i])-lsh,i);
		for(int i=1;i<=len;i++) tr[i]=1e9;
		for(int i=n;i;i--) R[i]=ask2(upper_bound(lsh+1,lsh+1+len,a[i]*2)-lsh),add2(lower_bound(lsh+1,lsh+1+len,a[i])-lsh,i);
		//for(int i=1;i<=n;i++) cout<<L[i]<<' '<<R[i]<<'\n';
		//cout<<"2\n";
		while(m--) printf("%lld ",ask());
		printf("\n");
	}
	return 0;
}
