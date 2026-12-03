#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,q;
int lg[N],ax[N],a[N],stl[N][20],str[N][20],sum[N];
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	for(int i=2; i<N; i++) {
		lg[i]=lg[i>>1]+1;
	}
	int C,T;
	cin>>C>>T;
	while(T--) {
		cin>>n>>q;
		//初始化
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			sum[i]=a[i];
			sum[i]+=sum[i-1];
			str[i][0]=a[i];
			stl[i][0]=a[i];
			str[i][0]-=sum[i-1];
		}
		for(int i=1; i<=n; i++) {
			stl[i][0]-=sum[n]-sum[i];
		}
		for(int j=1; j<=lg[n]; j++) {
			for(int i=1; i<=n; i++) {
				if(i+(1<<(j-1))>n) {
					stl[i][j]=stl[i][j-1];
					continue;
				}
				stl[i][j]=max(stl[i][j-1],stl[i+(1<<(j-1))][j-1]);
			}
			for(int i=1; i<=n; i++) {
				if(i+(1<<(j-1))>n) {
					str[i][j]=str[i][j-1];
					continue;
				}
				str[i][j]=max(str[i][j-1],str[i+(1<<(j-1))][j-1]);
			}
		}
		for(int i=1; i<=n; i++) {
			cin>>ax[i];
		}
		ax[0]=ax[1];
		ax[n+1]=ax[n];
		while(q--) {
			bool fir=true;
			int b,y,t,x=n,ql,qr;
			cin>>b>>y>>t;
			if(y>ax[n]) {
				cout<<b<<" ";
				continue;
			}
			for(int j=lg[n]; j>=0; j--) {
				if(x-(1<<j)>0) {
					if(ax[x-(1<<j)]>=y) {
						x-=(1<<j);
					}
				}
			}
			ql=x,qr=x-1;
			x--;
			bool wh=1;//方向
			while(t>=0) {
				if(wh) {
					int l=qr,r=n+1,hy=sum[qr];
					b-=hy;
					while(l+1<r) {
						int mid=(l+r)>>1;
						if(max(str[(qr+1)][lg[(mid)-(qr+1)+1]],str[(mid)-(1<<(lg[(mid)-(qr+1)+1]))+1][lg[(mid)-(qr+1)+1]])<=b) {
							l=mid;
						} else {
							r=mid;
						}
					}
					if(ax[l+1]-y>=t) {
						if(l<=qr) {
							b+=hy;
							break;
						}
						int k=x;
						for(int j=lg[n]; j>=0; j--) {
							if(k+(1<<j)<=l) {
								if(t>=abs(ax[k+(1<<j)]-y)) {
									k+=(1<<j);
								}
							}
						}
						b+=hy;
						if(k<qr)break;
						b+=sum[k];
						b-=sum[qr];
						break;
					}
					if(l==qr) { //无法进步
						if(fir) { //第一次可回头
							fir=false;
							wh=false;
							x=l+1;
							t-=abs(y-ax[x]);
							y=ax[x];
							b+=hy;
							continue;
						}
						b+=hy;
						break;
					}
					if(l==n) { //飞出
						b+=sum[n];
						b-=sum[qr];
						b+=hy;
						break;
					}
					b+=sum[l];
					b-=sum[qr];
					b+=hy;
					qr=l;
					x=l+1;
					t-=abs(ax[x]-y);
					y=ax[x];
					wh=false;
				} else {
					int l=0,r=ql,hy=sum[n]-sum[ql-1];
					b-=hy;
					while(l+1<r) {
						int mid=(l+r)>>1;
						if(max(stl[mid][lg[(ql-1)-mid+1]],stl[(ql-1)-(1<<lg[(ql-1)-mid+1])+1][lg[(ql-1)-mid+1]])<=b) {
							r=mid;
						} else {
							l=mid;
						}
					}
					l=r;
					if(abs(ax[l-1]-y)>=t) {
						if(l>=ql) {
							b+=hy;
							break;
						}
						int k=x;
						for(int j=lg[n]; j>=0; j--) {
							if(k-(1<<j)>=l) {
								if(abs(ax[k-(1<<j)]-y)<=t) {
									k-=(1<<j);
								}
							}
						}
						b+=hy;
						if(k>ql)break;
						b+=sum[ql-1];
						b-=sum[k-1];
						break;
					}
					if(l==ql) { //无法进步
						b+=hy;
						break;
					}
					if(l==1) { //飞出
						b+=sum[ql-1];
						b-=sum[0];
						b+=hy;
						break;
					}
					b+=sum[ql-1];
					b-=sum[l-1];
					b+=hy;
					ql=l;
					x=l-1;
					t-=abs(ax[x]-y);
					y=ax[x];
					wh=true;
				}
				fir=false;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}/*勇者失败两次则攻击力翻倍
0 1
6 6
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 2
3 -5 3
3 -5 4
2 -5 1000
3 -5 1000
4 -5 1000

5 5 5 6 7 8

0 1
6 1
2 2 8 8 2 1
-6 -4 -2 0 2 4
3 -5 4





*/
