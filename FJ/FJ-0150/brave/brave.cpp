#include<bits/stdc++.h>
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define ROF(i,a,b) for(int i=(a);i>=(b);--i)
#define ll long long
#define gc getchar()
using namespace std;
int casenum,casecnt;
const int N=600099;
int n,q;
int x[N];
ll a[N];
ll sum[N];
ll p[N],w[N];
ll rd(){
	ll f=1,x=0;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc;
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=gc;
	}
	return 1ll*x*f;
}
int findpos(int pos){//find lst<=
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<=pos){
			l=mid+1;
			ans=mid;
		}else{
			r=mid-1;
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&casenum,&casecnt);
	while(casecnt--){
		scanf("%d%d",&n,&q);
		FOR(i,1,n){
//			scanf("%d",&a[i]);
			a[i]=rd();
			sum[i]=sum[i-1]+a[i];
			p[i]=a[i]-sum[i-1];
			w[i]=a[i]+sum[i];
		}
		sum[n+1]=sum[n];
		FOR(i,1,n){
			x[i]=rd();
		}
		x[n+1]=x[n];
		x[0]=x[1];
		FOR(i,1,q){
			ll b,r;
			int y;
			b=rd(),y=rd(),r=rd();
			ll chu=b;
			ll tim=0;
			int L=findpos(y),R=L+1;
			if(R>n){
				printf("%lld",b);
				if(i<q)putchar(' ');
				continue;
			}
//			printf("ts %d %d\n",L,R);
			int lun=0;
			while(1){
				++lun;
				int fd=n+1;
				FOR(i,R,n){
					if(chu-sum[L]<a[i]-sum[i-1]){
						fd=i;
						break;
					}
				}
				if(fd==R && lun>5){
					printf("%lld",chu+sum[R-1]-sum[L]);
					break;					
				}
//				printf("ts%d %d %lld %lld",fd,y,r,tim);
				if((ll)x[fd]-y>r-tim){
					R=max(R,findpos(y+r-tim)+1);
					printf("%lld",chu+sum[R-1]-sum[L]);
					break;
				}
				if(fd==n+1){
					printf("%lld",chu+sum[n]-sum[L]);
					break;
				}
				R=fd;
				tim+=x[fd]-y;
				y=x[fd];
				
				fd=0;
				ROF(i,L,1){
					if(chu+sum[R-1]<sum[i]+a[i]){
						fd=i;
						break;
					}
				}
				if(fd==L && lun>5){
					printf("%lld",chu+sum[R-1]-sum[L]);
					break;					
				}
//				printf("ts%d %d %lld %lld\n",fd,y,r,tim);
				if(y-x[fd]>r-tim){
					int ww=findpos(y-(r-tim));
//					printf("ts2 %d %lld\n",x[ww],y-(r-tim));
					if(x[ww]==y-(r-tim))--ww;
					L=min(L,ww);
					printf("%lld",chu+sum[R-1]-sum[L]);
					break;
				}
				if(fd==0){
					printf("%lld",chu+sum[R-1]);
					break;
				}
				L=fd;
				tim+=y-x[fd];
				y=x[fd];			
			}
			if(i<q)putchar(' ');
		}
		puts("");
	}
	return 0;
}
/*
1 1
6 2
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 3
3 -3 4

*/
/*
1 1
6 6
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 2
3 -3 3
3 -3 4
2 -3 1000
3 -3 1000
4 -3 1000

*//*#include<bits/stdc++.h>
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define ROF(i,a,b) for(int i=(a);i>=(b);--i)
#define ll long long
#define gc getchar()
using namespace std;
int casenum,casecnt;
const int N=600099;
int n,q;
int x[N];
ll a[N];
ll sum[N];
ll p[N],w[N];
const ll inf=5e17;
ll rd(){
	ll f=1,x=0;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc;
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=gc;
	}
	return 1ll*x*f;
}
int findpos(int pos){//find lst<=
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]<=pos){
			l=mid+1;
			ans=mid;
		}else{
			r=mid-1;
		}
	}
	return ans;
}
int rta[N],rtb[N];
int cnta,cntb;
struct node{
	ll mi,ma;
	int ls,rs;
}Ta[5000099],Tb[5000099];
void updataa(int ret){
	if(Ta[ret].ls)Ta[ret].ma=max(Ta[ret].ma,Ta[Ta[ret].ls].ma);
	if(Ta[ret].rs)Ta[ret].ma=max(Ta[ret].ma,Ta[Ta[ret].rs].ma);
	if(Ta[ret].ls)Ta[ret].mi=min(Ta[ret].mi,Ta[Ta[ret].ls].mi);
	if(Ta[ret].rs)Ta[ret].mi=min(Ta[ret].mi,Ta[Ta[ret].rs].mi);
	return ;
}
int changea(int X,ll l,ll r,ll pos,ll val){
	int ret=++cnta;
//	if(X==0){
//		Ta[ret]={val,val,0,0};
//		return ret;
//	}
	if(l==r){
		Ta[ret]=Ta[X];
		Ta[ret].mi=min(Ta[ret].mi,val);
		Ta[ret].ma=max(Ta[ret].ma,val);
		return ret;
	}
	ll mid=(l+r)>>1;
	Ta[ret]=Ta[X];
	if(pos<=mid){
		Ta[ret].ls=changea(Ta[X].ls,l,mid,pos,val);
		Ta[ret].rs=Ta[X].rs;
	}else{
		Ta[ret].ls=Ta[X].ls;
		Ta[ret].rs=changea(Ta[X].rs,mid+1,r,pos,val);
	}
	updataa(ret);
	return ret;
}
ll querya(int X,ll l,ll r,ll L,ll R){
	ll ret=-inf;
	if(!X)return -inf;
	if(L<=l && r<=R){
		return Ta[X].ma;
	}
	ll mid=(l+r)>>1;
	if(L<=mid)ret=max(ret,querya(Ta[X].ls,l,mid,L,R));
	if(R>mid)ret=max(ret,querya(Ta[X].rs,mid+1,r,L,R));
	return ret;
}

void updatab(int ret){
	if(Tb[ret].ls)Tb[ret].ma=max(Tb[ret].ma,Tb[Tb[ret].ls].ma);
	if(Tb[ret].rs)Tb[ret].ma=max(Tb[ret].ma,Tb[Tb[ret].rs].ma);
	if(Tb[ret].ls)Tb[ret].mi=min(Tb[ret].mi,Tb[Tb[ret].ls].mi);
	if(Tb[ret].rs)Tb[ret].mi=min(Tb[ret].mi,Tb[Tb[ret].rs].mi);
	return ;
}
int changeb(int X,ll l,ll r,ll pos,ll val){
	int ret=++cntb;
//	if(X==0){
//		Ta[ret]={val,val,0,0};
//		return ret;
//	}
	if(l==r){
		Tb[ret]=Tb[X];
		Tb[ret].mi=min(Tb[ret].mi,val);
		Tb[ret].ma=max(Tb[ret].ma,val);
		return ret;
	}
	ll mid=(l+r)>>1;
	Tb[ret]=Tb[X];
	if(pos<=mid){
		Tb[ret].ls=changeb(Tb[X].ls,l,mid,pos,val);
		Tb[ret].rs=Tb[X].rs;
	}else{
		Tb[ret].ls=Tb[X].ls;
		Tb[ret].rs=changeb(Tb[X].rs,mid+1,r,pos,val);
	}
	updatab(ret);
	return ret;
}
ll queryb(int X,ll l,ll r,ll L,ll R){
	ll ret=inf;
	if(!X)return inf;
	if(L<=l && r<=R){
		return Tb[X].mi;
	}
	ll mid=(l+r)>>1;
	if(L<=mid)ret=min(ret,queryb(Tb[X].ls,l,mid,L,R));
	if(R>mid)ret=min(ret,queryb(Tb[X].rs,mid+1,r,L,R));
	return ret;
}
int main(){
	freopen("brave1.in","r",stdin);
//	freopen("brave1.out","w",stdout);
	scanf("%d%d",&casenum,&casecnt);
	while(casecnt--){
		scanf("%d%d",&n,&q);
		FOR(i,1,n){
//			scanf("%d",&a[i]);
			a[i]=rd();
			sum[i]=sum[i-1]+a[i];
			p[i]=a[i]-sum[i-1];
			w[i]=a[i]+sum[i];
		}
		FOR(i,1,cnta){
			Ta[i]={inf,-inf,0,0};
		}
		cnta=0;
		FOR(i,1,cntb){
			Tb[i]={inf,-inf,0,0};
		}
		cntb=0;
		rta[0]=++cnta;
		rtb[n+1]=++cntb;
		FOR(i,1,n){
			rta[i]=changea(rta[i-1],-inf,inf,(ll)a[i]+sum[i],(ll)i);
		}
		ROF(i,n,1){
			rtb[i]=changeb(rtb[i+1],-inf,inf,(ll)a[i]-sum[i-1],(ll)i);
		}
//		printf("tsbbb %d\n",cntb);
		sum[n+1]=sum[n];
		FOR(i,1,n){
			x[i]=rd();
		}
		x[n+1]=x[n];
		x[0]=x[1];
		FOR(i,1,q){
			ll b,r;
			int y;
			b=rd(),y=rd(),r=rd();
			ll chu=b;
			ll tim=0;
			int L=findpos(y),R=L+1;
			if(R>n){
				printf("%lld",b);
				if(i<q)putchar(' ');
				continue;
			}
//			printf("ts %d %d\n",L,R);
			int lun=0;
			while(1){
				++lun;
				int fd=n+1,fdd=n+1;
				FOR(i,R,n){
					if(chu-sum[L]<a[i]-sum[i-1]){
						fdd=i;
						break;
					}
				}
				fd=queryb(rtb[R],-inf,inf,chu-sum[L]+1,inf);
				if(fd!=fdd){
					printf("ts %d %d %d %lld %lld\n",fd,fdd,R,chu-sum[L]+1,sum[4]+a[4]);
				}
				if(fd<1 || fd>n)fd=n+1;
				
				if(fd==R && lun>5){
					printf("%lld",chu+sum[R-1]-sum[L]);
					break;			
				}
//				printf("ts%d %d %lld %lld",fd,y,r,tim);
				if((ll)x[fd]-y>r-tim){
					R=max(R,findpos(y+r-tim)+1);
					printf("%lld",chu+sum[R-1]-sum[L]);
					break;
				}
				if(fd==n+1){
					printf("%lld",chu+sum[n]-sum[L]);
					break;
				}
				R=fd;
				tim+=x[fd]-y;
				y=x[fd];
				
				fd=0;
				fdd=0;
//				ROF(i,L,1){
//					if(chu+sum[R-1]<sum[i]+a[i]){
//						fdd=i;
//						break;
//					}
//				}
				fd=querya(rta[L],-inf,inf,chu+sum[R-1]+1,inf);
				if(fd<1 || fd>n)fd=0;
//				if(fd!=fdd)printf("ts %d %d %d %lld %lld\n",fd,fdd,L,chu+sum[R-1]+1,sum[4]+a[4]);				
				if(fd==L && lun>5){
					printf("%lld",chu+sum[R-1]-sum[L]);
					break;					
				}
//				printf("ts%d %d %lld %lld\n",fd,y,r,tim);
				if(y-x[fd]>r-tim){
					int ww=findpos(y-(r-tim));
//					printf("ts2 %d %lld\n",x[ww],y-(r-tim));
					if(x[ww]==y-(r-tim))--ww;
					L=min(L,ww);
					printf("%lld",chu+sum[R-1]-sum[L]);
					break;
				}
				if(fd==0){
					printf("%lld",chu+sum[R-1]);
					break;
				}
				L=fd;
				tim+=y-x[fd];
				y=x[fd];			
			}
			if(i<q)putchar(' ');
		}
		puts("");
	}
	return 0;
}*/
/*
1 1
6 2
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 3
3 -3 4

*/
/*
1 1
6 6
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 2
3 -3 3
3 -3 4
2 -3 1000
3 -3 1000
4 -3 1000

*/
