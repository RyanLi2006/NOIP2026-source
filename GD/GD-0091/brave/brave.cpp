#include<bits/stdc++.h>
# define Maxn 500005
# define ll long long
using namespace std;
namespace IO {
	char buf[1<<20|1],*p1,*p2;
	# define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin),p1==p2)?EOF:*p1++)
	
	int fg,ch;
	void readint(int &x) {
		fg=1,x=0,ch=gc();
		for(;!isdigit(ch);ch=gc()) if(ch=='-') fg=-1;
		for(;isdigit(ch);ch=gc()) x=(x<<3)+(x<<1)+(ch^48);
		x*=fg;
	} 
	void readll(ll &x) {
		fg=1,x=0,ch=gc();
		for(;!isdigit(ch);ch=gc()) if(ch=='-') fg=-1;
		for(;isdigit(ch);ch=gc()) x=(x<<3ll)+(x<<1ll)+(ch^48);
		x=(ll)x*fg;
	}
};
using namespace IO;

int cid,T,n,q;
ll a[Maxn],posx[Maxn],d[Maxn];
ll B,J,R;

ll st[Maxn][22],st1[Maxn][22];
void Init() {
	for(int i=n;i>=1;i--) {
		st[i][0]=a[i]-d[i-1];
		for(int j=1;j<=20&&i+(1<<j)-1<=n;j++) {
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	for(int i=1;i<=n;i++) {
		st1[i][0]=a[i]+d[i];
		for(int j=1;j<=20&&i-(1<<j)+1>=1;j++) {
			st1[i][j]=max(st1[i][j-1],st1[i-(1<<(j-1))][j-1]);
		}
	}
}

int getpos(int x) {
	int l=1,r=n,mid,p=n+1;
	while(l<=r) {
		mid=(l+r)>>1;
		if(x<posx[mid]) p=mid,r=mid-1;
		else l=mid+1;
	}
	return p;
}

int main() {
//	freopen("brave10.in","r",stdin);
//	freopen("my.out","w",stdout); 
//	freopen("test.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	readint(cid),readint(T); 
	while(T--) {
		readint(n),readint(q);
		for(int i=1;i<=n;i++) readll(a[i]),d[i]=d[i-1]+a[i];
		for(int i=1;i<=n;i++) readll(posx[i]);
		
		Init();
		
		while(q--) {
			readll(B),readll(J),readll(R);
			int r=getpos(J),l=r-1;
			
//			printf("%d %d\n",l,r);	
			
			bool fg=0,lst=1; 
			ll now=J; 
			while(1) {
				bool CAN=0; 
				if(!fg) {
					for(int j=20;j>=0;j--) {
						if(r<=n&&r+(1<<j)-1<=n&&R>=posx[r+(1<<j)-1]-now&&st[r][j]<=B-d[l]) {
							R=R-(posx[r+(1<<j)-1]-now);
							now=posx[r+(1<<j)-1];
							r=r+(1<<j);
							CAN=1;
						}
					}
					fg^=1;
					
					if(r==n+1) break; 
					if(R<posx[r]-now) break;
					R=R-(posx[r]-now);
					now=posx[r];
				}
				else {
					for(int j=20;j>=0;j--) {
						if(l>=1&&l-(1<<j)+1>=1&&R>=now-posx[l-(1<<j)+1]&&st1[l][j]<=B+d[r-1]) {
							R=R-(now-posx[l-(1<<j)+1]);
							now=posx[l-(1<<j)+1];
							l=l-(1<<j);
							CAN=1; 
						}
					}
					fg^=1;
					
					if(!l) break;
					if(R<now-posx[l]) break;
					R=R-(now-posx[l]);
					now=posx[l]; 
				}
				if(!CAN&&!lst) break;
				lst=CAN;
				
//				printf("POS %d %d\n",l,r);
			} 
			printf("%lld ",B+d[r-1]-d[l]);
		}
		printf("\n");
	}

	return 0;
}
