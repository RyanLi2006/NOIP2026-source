#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5e5+5;
int Type,T,n,q,a[N],x[N],lg[N];
ll st1[25][N],st2[25][N];
ll sum[N];
inline ll query1(int l,int r){
	int k=lg[r-l+1];
	return max(st1[k][l],st1[k][r-(1<<k)+1]);
}
inline ll query2(int l,int r){
	int k=lg[r-l+1];
	return max(st2[k][l],st2[k][r-(1<<k)+1]);
}
inline ll solve(ll b,int y,ll tot){
	if(y>x[n]) return b;
	int id=lower_bound(x+1,x+n+1,y)-x;
	int l=id,r=id-1;
	ll t=0;
	while(1){
		int pre1=l,pre2=r;
		int ck=0;
		int L=r+1,R=n,res=-1;
		while(L<=R){
			int mid=L+R>>1;
			if(b-sum[r]<query1(r+1,mid)||t+(x[mid]-y)>tot) res=mid,R=mid-1;
			else L=mid+1;
		}
		if(res==-1){
			b+=sum[n]-sum[r];
			break;
		}
		b+=sum[res-1]-sum[r];
		t+=x[res]-y;
		y=x[res];
		r=res-1;
		L=1,R=l-1,res=-1;
		while(L<=R){
			int mid=L+R>>1;
			if(b+sum[l-1]<query2(mid,l-1)||t+(y-x[mid])>tot) res=mid,L=mid+1;
			else R=mid-1;
		}
		if(res==-1){
			b+=sum[l-1];
			break;
		}
		b+=sum[l-1]-sum[res];
		t+=y-x[res];
		y=x[res];
		l=res+1;
		if(l==pre1&&r==pre2) break;
	}
	return b;
}
inline ll read(){
	ll res=0;int f=0;char c=getchar();
	while(!isdigit(c)&&c!='-') c=getchar();
	if(c=='-') f=1,c=getchar();
	while(isdigit(c)) res=(res<<3)+(res<<1)+c-'0',c=getchar();
	return f?-res:res;
}
void write(ll x){
	if(!x) return ;
	write(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	Type=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) x[i]=read();
		for(int i=1;i<=n;i++) st1[0][i]=a[i]-sum[i-1],st2[0][i]=a[i]+sum[i];
		for(int j=1;j<=20;j++)
			for(int i=1;i+(1<<j-1)<=n;i++)
				st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<j-1)]),
				st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<j-1)]);
		for(int i=2;i<=n;i++)
			lg[i]=lg[i>>1]+1;
		while(q--){
			int b,y;
			ll r;
			b=read(),y=read(),r=read();
//			printf("%lld ",solve(b,y,r));
			write(solve(b,y,r));
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
