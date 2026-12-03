#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;
int c,T,n,q,a[N],x[N],b,y,tr,req[N],s[N],d[N];

int read(int &x){
	int f=1;
	x=0; char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') 
		x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	x*=f;
}

void solve(){
		int tm=0,p=lower_bound(x+1,x+1+n,y)-x,tx=y,l,r;
		tm+=x[p]-y,tx=x[p];
		if(tm>tr||p==n+1){
			printf("%lld ",b);
			return;
		}
		if(b>=a[p]){
			b+=a[p];
			l=r=p;
			while(1){
				int L=l,R=r;
				if(R==n) break;
				while(R<n){
					tm+=x[R+1]-tx,tx=x[R+1];
					if(tm>tr) break;
					if(b>=a[R+1]) ++R,b+=a[R];	
					else break;
				}
				if(R==n) break;
				if(tm>tr) break;
				if(L==1) break;
				while(L>1){
					tm+=tx-x[L-1],tx=x[L-1];
					if(tm>tr) break;
					if(b>=a[L-1]) --L,b+=a[L];
					else break;
				}
				if(L==1) break;
				if(tm>tr) break;
				if(l==L&&r==R) break;
				l=L,r=R;
			}
		}else if(b>=a[p-1]&&p-1){
			tm+=tx-x[p-1],tx=x[p-1];
			if(tm>tr){
				printf("%lld ",b);
				return;
			}
			b+=a[p-1];
			l=r=p-1;
			while(1){
				int L=l,R=r;				
				if(L==1) break;
				while(L>1){
					tm+=tx-x[L-1],tx=x[L-1];
					if(tm>tr) break;
					if(b>=a[L-1]) --L,b+=a[L];
					else break;
				}
				if(L==1) break;
				if(tm>tr) break;
				if(R==n) break;
				while(R<n){
					tm+=x[R+1]-tx,tx=x[R+1];
					if(tm>tr) break;
					if(b>=a[R+1]) ++R,b+=a[R];	
					else break;
				}
				if(R==n) break;
				if(tm>tr) break;
				if(l==L&&r==R) break;
				l=L,r=R;
			}			
		}
		printf("%lld ",b);
		return;
}

void solve2(){
	int p=upper_bound(x+1,x+1+n,y+tr)-x-1;
	int q=upper_bound(d+1,d+1+n,b)-d-1;
	printf("%lld ",s[min(p,q)]+b);
	return;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c),read(T);
	if(c>=15&&c<=17){
		while(T--){
			read(n),read(q);
			for(int i=1;i<=n;++i) read(a[i]);
			for(int i=1;i<=n;++i) read(x[i]);
			for(int i=1;i<=n;++i) s[i]=s[i-1]+a[i];
			for(int i=1;i<=n;++i) d[i]=a[i]-s[i-1];
			for(int i=2;i<=n;++i) d[i]=max(d[i],d[i-1]);
			d[n+1]=1e18+7;
		 	while(q--){
		 		read(b),read(y),read(tr);
		 		solve2();
			}
			putchar('\n');
		}
		return 0;
	}
	while(T--){
		read(n),read(q);
		for(int i=1;i<=n;++i) read(a[i]);
		for(int i=1;i<=n;++i) read(x[i]);
		x[n+1]=1e9+7,x[0]=-1e9-7;
		while(q--){
			read(b),read(y),read(tr);
			solve();
		}
		putchar('\n');
	}
	return 0;
}