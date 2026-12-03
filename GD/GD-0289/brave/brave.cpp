#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
	int f=1,x=0;
	char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-')
			f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
		x=x*10+(c-'0'),c=getchar();
	return x*f;
}
const int N=5e5+10;
int c,T,n,q,a[N],p[N],s[N];
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	if(c>=20) {
		
	while(T--) {
		scanf("%lld%lld",&n,&q);
		int maxx=0;
		for(int i=1;i<=n;i++) {
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
			L[i]=0,R[i]=n+1;
			maxx=max(a[i],maxx);
		}
//		top=0;
//		for(int i=1;i<=n;i++) {
//			while(top&&a[stk[top]]<=a[i])
//				--top;
//			if(top) L[i]=stk[top];
//			stk[++top]=i;
//		}
//		top=0;
//		for(int i=n;i>=1;i--) {
//			while(top&&a[stk[top]]<=a[i])
//				--top;
//			if(top) R[i]=stk[top];
//			stk[++top]=i;
//		}
		lmx[0]=rmx[n+1]=0;
		for(int i=1;i<=n;i++)
			lmx[i]=max(lmx[i-1],a[i]);
		for(int i=n;i>=1;i--)
			rmx[i]=max(rmx[i+1],a[i]);
		for(int i=1;i<=n;i++)
			scanf("%lld",&p[i]);
		while(q--) {
			int b,y,tr;
			scanf("%lld%lld%lld",&b,&y,&tr);
			int now=lower_bound(p+1,p+1+n,y)-p;
			if(p[now]-y>tr||now==n+1) {
//				cout<<"p1:";
				printf("%lld",b);
				if(q!=0)
					printf(" ");
				continue;
			}
			int cnt=0,op=1,t=p[now]-y,nl=now-1,nr=now+1;
			bool flag=1,fl=0;
			
			int tcnt=0;
			
			while(b<=maxx) {
//				cout<<now<<"\n";
				if(now==0||now==n+1) {
					flag=0;
					break;
				}
				if(b>=a[now]) {
					b+=a[now];
					tcnt++;
					if(op==1) {
						int l=now,r=n+1;
						while(l+1<r) {
							int mid=(l+r)>>1;
							if(t+p[mid]-p[now]<=tr)
								l=mid;
							else r=mid;
						}	
						int ps=l;
						
						l=now,r=n+1;
						while(l+1<r) {
							int mid=(l+r)>>1;
							if(lmx[mid]>b)
								r=mid;
							else l=mid;
						}
						
						ps=min(ps,r);
						
//						cout<<r<<":"<<ps<<"\n";
						
						b+=s[ps-1]-s[now];
						if(r==n+1&&ps==n) {
//							cout<<111<<"\n";
							b+=a[ps];
							flag=0;
							break;
						} else nr=r;
					} else {
						
						int l=0,r=now;
						while(l+1<r) {
							int mid=(l+r)>>1;
							if(t+p[now]-p[mid]<=tr)
								r=mid;
							else l=mid;
						}
						
						int ps=r;
						
						l=0,r=now;
						while(l+1<r) {
							int mid=(l+r)>>1;
							if(rmx[mid]>b)
								l=mid;
							else r=mid;
						}
						
						ps=max(l,ps);
						b+=s[now-1]-s[ps];
						if(l==0&&ps==1) {
							b+=a[ps];
							flag=0;
							break;
						} else nl=l;
					}
					fl=0;
				} else {
					if(op==1)
						nr--;
					else nl++;
					if(fl) {
						flag=0;
						break;
					}
					cnt++;
					op=-op,fl=1;
				}
				int pnow;
				if(op==1) {
					pnow=nr;
					nr++;
				} else {
					pnow=nl;
					nl--;
				}
				if(pnow<0||pnow>n) {
					flag=0;
					break;
				}
				int tem=abs(p[now]-p[pnow]);
				if(t+tem>tr) {
					flag=0;
					break;
				}
				t+=tem,now=pnow;
			}
//			cout<<tcnt<<":";
			if(!flag) {
//				cout<<"p2:";
				printf("%lld",b);
				if(q!=0)
					printf(" ");
				continue;
			}
			if(op==1) {
				int l=now-1,r=n+1;
				while(l+1<r) {
					int mid=(l+r)>>1;
					if(t+p[mid]-p[now]<=tr)
						l=mid;
					else r=mid;
				}
				b+=s[l]-s[now-1];
			} else {
				int l=0,r=now+1;
				while(l+1<r) {
					int mid=(l+r)>>1;
					if(t+p[now]-p[mid]<=tr)
						r=mid;
					else l=mid;
				}
				b+=s[now]-s[r-1];
			}
//			cout<<"p3:";
			printf("%lld",b);
			if(q!=0)
				printf(" ");
		}
		printf("\n");
	}	continue;
	} 
	while(T--) {
		n=read(),q=read();
		for(int i=1;i<=n;i++) {
			a[i]=read();
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
			p[i]=read();
		while(q--) {
			int b,y,tr;
			scanf("%lld%lld%lld",&b,&y,&tr);
			int now=lower_bound(p+1,p+1+n,y)-p;
			if(p[now]-y>tr||now==n+1) {
//				cout<<"p1:";
				printf("%lld",b);
				if(q!=0)
					printf(" ");
				continue;
			}
			int lim;
			if(c<=12) {
				if(c>=10&&c<=12)
					lim=30;
				else lim=n;
			} else {
				if(c<=22)
					lim=300;
				else lim=150;
			}
			int cnt=0,op=1,t=p[now]-y,nl=now-1,nr=now+1;
			bool flag=1,fl=0;
			while(cnt<=lim) {
				if(b>=a[now]) {
					b+=a[now];
					fl=0;
					cnt++;
				} else {
					if(op==1)
						nr--;
					else nl++;
					if(fl) {
						flag=0;
						break;
					}
					op=-op,fl=1;
				}
				int pnow;
				if(op==1) {
					pnow=nr;
					nr++;
				} else {
					pnow=nl;
					nl--;
				}
				if(pnow<0||pnow>n) {
					flag=0;
					break;
				}
				int tem=abs(p[now]-p[pnow]);
				if(t+tem>tr) {
					flag=0;
					break;
				}
				t+=tem,now=pnow;
			}
			if(!flag) {
//				cout<<"p2:";
				printf("%lld",b);
				if(q!=0)
					printf(" ");
				continue;
			}
			if(op==1) {
				int l=now-1,r=n+1;
				while(l+1<r) {
					int mid=(l+r)>>1;
					if(t+p[mid]-p[now]<=tr)
						l=mid;
					else r=mid;
				}
				b+=s[l]-s[now-1];
			} else {
				int l=0,r=now+1;
				while(l+1<r) {
					int mid=(l+r)>>1;
					if(t+p[now]-p[mid]<=tr)
						r=mid;
					else l=mid;
				}
				b+=s[now]-s[r-1];
			}
//			cout<<"p3:";
			printf("%lld",b);
			if(q!=0)
				printf(" ");
		}
		printf("\n");
	}
	return 0;
}

/*
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,a[N],p[N],s[N];
int stk[N],top,L[N],R[N],lmx[N],rmx[N];
signed main() {
	freopen("brave2.in","r",stdin);
//	freopen("brave.out","w",stdout);
	freopen("111.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) {
		scanf("%lld%lld",&n,&q);
		int maxx=0;
		for(int i=1;i<=n;i++) {
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
			L[i]=0,R[i]=n+1;
			maxx=max(a[i],maxx);
		}
//		top=0;
//		for(int i=1;i<=n;i++) {
//			while(top&&a[stk[top]]<=a[i])
//				--top;
//			if(top) L[i]=stk[top];
//			stk[++top]=i;
//		}
//		top=0;
//		for(int i=n;i>=1;i--) {
//			while(top&&a[stk[top]]<=a[i])
//				--top;
//			if(top) R[i]=stk[top];
//			stk[++top]=i;
//		}
		lmx[0]=rmx[n+1]=0;
		for(int i=1;i<=n;i++)
			lmx[i]=max(lmx[i-1],a[i]);
		for(int i=n;i>=1;i--)
			rmx[i]=max(rmx[i+1],a[i]);
		for(int i=1;i<=n;i++)
			scanf("%lld",&p[i]);
		while(q--) {
			int b,y,tr;
			scanf("%lld%lld%lld",&b,&y,&tr);
			int now=lower_bound(p+1,p+1+n,y)-p;
			if(p[now]-y>tr||now==n+1) {
//				cout<<"p1:";
				printf("%lld",b);
				if(q!=0)
					printf(" ");
				continue;
			}
			int cnt=0,op=1,t=p[now]-y,nl=now-1,nr=now+1;
			bool flag=1,fl=0;
			
			int tcnt=0;
			
			while(b<=maxx&&cnt<=30) {
//				cout<<now<<"\n";
				if(b>=a[now]) {
					b+=a[now];
					tcnt++;
					if(op==1) {
						int l=now,r=n+1;
						while(l+1<r) {
							int mid=(l+r)>>1;
							if(t+p[mid]-p[now]<=tr)
								l=mid;
							else r=mid;
						}	
						int ps=l;
						
						l=now,r=n+1;
						while(l+1<r) {
							int mid=(l+r)>>1;
							if(lmx[mid]>b)
								r=mid;
							else l=mid;
						}
						
						ps=min(ps,r);
						
//						cout<<r<<":"<<ps<<"\n";
						
						b+=s[ps-1]-s[now];
						if(r==n+1&&ps==n) {
//							cout<<111<<"\n";
							b+=a[ps];
							flag=0;
							break;
						} else nr=r;
					} else {
						
						int l=0,r=now;
						while(l+1<r) {
							int mid=(l+r)>>1;
							if(t+p[now]-p[mid]<=tr)
								r=mid;
							else l=mid;
						}
						
						int ps=r;
						
						l=0,r=now;
						while(l+1<r) {
							int mid=(l+r)>>1;
							if(rmx[mid]>b)
								l=mid;
							else r=mid;
						}
						
						ps=max(l,ps);
						b+=s[now-1]-s[ps];
						if(l==0&&ps==1) {
							b+=a[ps];
							flag=0;
							break;
						} else nl=l;
					}
					fl=0;
				} else {
					if(op==1)
						nr--;
					else nl++;
					if(fl) {
						flag=0;
						break;
					}
					cnt++;
					op=-op,fl=1;
				}
				int pnow;
				if(op==1) {
					pnow=nr;
					nr++;
				} else {
					pnow=nl;
					nl--;
				}
				if(pnow<0||pnow>n) {
					flag=0;
					break;
				}
				int tem=abs(p[now]-p[pnow]);
				if(t+tem>tr) {
					flag=0;
					break;
				}
				t+=tem,now=pnow;
			}
//			cout<<tcnt<<":";
			if(!flag) {
//				cout<<"p2:";
				printf("%lld",b);
				if(q!=0)
					printf(" ");
				continue;
			}
			if(op==1) {
				int l=now-1,r=n+1;
				while(l+1<r) {
					int mid=(l+r)>>1;
					if(t+p[mid]-p[now]<=tr)
						l=mid;
					else r=mid;
				}
				b+=s[l]-s[now-1];
			} else {
				int l=0,r=now+1;
				while(l+1<r) {
					int mid=(l+r)>>1;
					if(t+p[now]-p[mid]<=tr)
						r=mid;
					else l=mid;
				}
				b+=s[now]-s[r-1];
			}
//			cout<<"p3:";
			printf("%lld",b);
			if(q!=0)
				printf(" ");
		}
		printf("\n");
	}
	return 0;
}
0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000

*/
