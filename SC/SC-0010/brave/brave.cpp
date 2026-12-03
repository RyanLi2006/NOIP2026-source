#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}
long long lread(){
	long long x=0,f=1;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}
int gj[500001];
int zb[500001];
int sg[500001];
int xg[500001];
int ss[500001];
long long qz[500001];
int tp;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int a,b,c,d,l,r,m,g,ll,rr;
	bool fx;
	long long e,f;
	read();
	a=read();
	while(a--){
		b=read();
		c=read();
		for(int v=1;v<=b;++v){
			gj[v]=read();
			qz[v]=qz[v-1]+gj[v];
		}
		for(int v=1;v<=b;++v){
			zb[v]=read();
			sg[v]=0;
			xg[v]=0;
		}
		tp=0;
		for(int v=1;v<=b;++v){
			while(tp&&gj[v]>=gj[ss[tp]]){
				--tp;
			}
			ss[++tp]=v;
			if(gj[ss[1]]>gj[v]*2){
				l=1;
				r=tp;
				while(l<r){
					m=(l+r+1>>1);
					if(gj[ss[m]]>gj[v]*2){
						l=m;
					}
					else{
						r=m-1;
					}
				}
				sg[v]=ss[l];
			}
		}
		tp=0;
		for(int v=b;v;--v){
			while(tp&&gj[v]>=gj[ss[tp]]){
				--tp;
			}
			ss[++tp]=v;
			if(gj[ss[1]]>gj[v]*2){
				l=1;
				r=tp;
				while(l<r){
					m=(l+r+1>>1);
					if(gj[ss[m]]>gj[v]*2){
						l=m;
					}
					else{
						r=m-1;
					}
				}
				xg[v]=ss[l];
			}
		}
		while(c--){
			f=read();
			d=read();
			e=lread();
			if(d>zb[b]){
				cout<<f;
				if(c)putchar(' ');
				continue; 
			}
			g=lower_bound(zb+1,zb+b+1,d)-zb;
			e=e-zb[g]+d;
			l=g-1;
			r=g;
			fx=1;
			while(e>=0){
				if(gj[r]>f&&gj[l]>f)break;
				if(fx){
					if(r==0)break;
					if(gj[r]>f){
						fx=0;
						e=e-(zb[r]-zb[l]);
						continue;
					}
					if(xg[r]==0){
						if(zb[b]-zb[r]<=e){
							e=e-(zb[b]-zb[r]);
							f=f+qz[b]-qz[r-1];
						}
						else{
							ll=r;
							rr=b;
							while(ll<rr){
								m=(ll+rr+1>>1);
								if(zb[m]-zb[r]<=e){
									ll=m;
								}
								else{
									rr=m-1;
								}
							}
							f=f+qz[ll]-qz[r-1];
							break;
						}
					}
					else{
						if(zb[xg[r]]-zb[r]<=e){
							e=e-(zb[xg[r]]-zb[r]);
							f=f+qz[xg[r]-1]-qz[r-1];
						}
						else{
							ll=r;
							rr=b;
							while(ll<rr){
								m=(ll+rr+1>>1);
								if(zb[m]-zb[r]<=e){
									ll=m;
								}
								else{
									rr=m-1;
								}
							}
							f=f+qz[ll]-qz[r-1];
							break;
						}
					}
					r=xg[r];
				}
				else{
					if(l==0)break;
					if(gj[l]>f){
						fx=1;
						e=e-(zb[r]-zb[l]);
						continue;
					}
					if(sg[l]==0){
						if(zb[l]-zb[1]<=e){
							e=e-(zb[l]-zb[1]);
							f=f+qz[l]; 
						}
						else{
							ll=1;
							rr=l;
							while(ll<rr){
								m=(ll+rr>>1);
								if(zb[l]-zb[m]<=e){
									rr=m;
								}
								else{
									ll=m+1;
								}
							}
							f=f+qz[l]-qz[ll-1];
							break;
						}
					}
					else{
						if(zb[l]-zb[sg[l]]<=e){
							e=e-(zb[l]-zb[sg[l]]);
							f=f+qz[l]-qz[sg[l]];
						}
						else{
							ll=1;
							rr=l;
							while(ll<rr){
								m=(ll+rr>>1);
								if(zb[l]-zb[m]<=e){
									rr=m;
								}
								else{
									ll=m+1;
								}
							}
							f=f+qz[l]-qz[ll-1];
							break;
						}
					}
					l=sg[l];
				}
			}
			cout<<f;
			if(c)putchar(' ');
		}
		cout<<'\n';
	}
	return 0;
} 