#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
int C,T;
int n,q;
int a[N],x[N],pre[N],nxt[N],suf[N],sum[N],s[N];
int B[N],Y[N],R[N];
int stp[N][20],sts[N][20],lg2[N];
int getp(int l,int r){
	int k=lg2[r-l+1];
	return max(stp[l][k],stp[r-(1<<k)+1][k]-(sum[r-(1<<k)]-sum[l-1]));
}
int gets(int l,int r){
	int k=lg2[r-l+1];
	return max(sts[r][k],sts[l+(1<<k)-1][k]-(suf[l+(1<<k)]-suf[r+1]));
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	printf("Testis");
	scanf("%lld%lld",&C,&T);
//	printf("%lld",T);
	lg2[1]=0;
	for(int i=2;i<N;i++)
		lg2[i]=lg2[i>>1]+1;
	while(T--){
		scanf("%lld%lld",&n,&q);
		int ma=0;
		for(int i=0;i<=n+2;i++)
			a[i]=x[i]=pre[i]=nxt[i]=suf[i]=sum[i]=0,suf[i]=0,s[i]=0;
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++){
			pre[i]=i-1,nxt[i]=i+1;
			scanf("%lld",&x[i]);
			sum[i]=sum[i-1]+a[i];
			ma=max(ma,a[i]);
		}
		for(int i=n;i>=1;i--)
			suf[i]=suf[i+1]+a[i];
		pre[n+1]=n,nxt[0]=1;
		if(n*q<=100000000ll){
			for(int o=1;o<=q;o++){
				for(int i=1;i<=n;i++)
					pre[i]=i-1,nxt[i]=i+1;
				pre[n+1]=n,nxt[0]=1;
				int b,y,r,now=0,fx=0;//0-> 1<-
				scanf("%lld%lld%lld",&b,&y,&r);
				now=lower_bound(x+1,x+n+1,y)-(x+1);
//				printf("%lld\n",now);
				if(nxt[now]>n||x[nxt[now]]-y>r){
					printf("%lld",b);
					if(o!=q)printf(" ");
					continue;
				}
				r-=(x[nxt[now]]-y),now=nxt[now],y=x[now];
				while(r>=0){
					if(r<0)break;
					if(b>=a[now]){
						b+=a[now];
						nxt[pre[now]]=nxt[now],pre[nxt[now]]=pre[now];
						if(fx==0){
							if(nxt[now]>n)break;
							r-=(x[nxt[now]]-y),now=nxt[now],y=x[now];
						}
						else{
							if(pre[now]<1)break;
							r-=(y-x[pre[now]]),now=pre[now],y=x[now];
						}
						if(r<0||now<1||now>n)break;
					}
					else{
						fx^=1;
						if(fx==0){
							if(nxt[now]>n)break;
							if(b<a[nxt[now]])break;
							r-=(x[nxt[now]]-y),now=nxt[now],y=x[now];
						}
						else{
							if(pre[now]<1)break;
							if(b<a[pre[now]])break;
							r-=(y-x[pre[now]]),now=pre[now],y=x[now];
						}
						if(r<0||now<0||now>n)break;
					}
				}
				printf("%lld",b);
				if(o!=q)printf(" ");
			}
			printf("\n");
			continue;
		}
		else if(ma<=30){
			for(int o=1;o<=q;o++){
				int cnt=0;
//				for(int i=1;i<=n;i++)
//					pre[i]=i-1,nxt[i]=i+1;
				pre[n+1]=n,nxt[0]=1;
				int b,y,r,now=0,fx=0;//0-> 1<-
				scanf("%lld%lld%lld",&b,&y,&r);
				now=lower_bound(x+1,x+n+1,y)-(x+1);
//				printf("%lld@%lld\n",now,x[now]);
				if(nxt[now]>n||x[nxt[now]]-y>r){
					printf("%lld",b);
					if(o!=q)printf(" ");
					continue;
				}
				r-=(x[nxt[now]]-y),now=nxt[now],y=x[now];
				while(r>=0){
					if(r<0)break;
					if(b>=ma){
						if(fx==0){
//							printf("@");
							int ty=lower_bound(x+1,x+n+1,y+r)-(x+1);
							if(x[ty+1]==y+r)ty++;
//							printf("@%lld@%lld@%lld@%lld@%lld@",now,ty,y+r,x[ty],x[ty+1]);
//							if(x[ty]==y+r)ty++;
							b+=suf[now]-suf[ty+1];
						}
						else{
//							printf("#");
							int ty=upper_bound(x+1,x+n+1,y-r)-(x+1);
							if(x[ty-1]==y-r)ty--;
//							if(x[ty]==y-r)ty--;
							b+=sum[now]-sum[ty-1];
						}
						break;
					}
					if(b>=a[now]){
						b+=a[now];
						s[++cnt]=now;
						nxt[pre[now]]=nxt[now],pre[nxt[now]]=pre[now];
						if(fx==0){
							if(nxt[now]>n)break;
							r-=(x[nxt[now]]-y),now=nxt[now],y=x[now];
						}
						else{
							if(pre[now]<1)break;
							r-=(y-x[pre[now]]),now=pre[now],y=x[now];
						}
						if(r<0||now<1||now>n)break;
					}
					else{
						fx^=1;
						if(fx==0){
							if(nxt[now]>n)break;
							if(b<a[nxt[now]])break;
							r-=(x[nxt[now]]-y),now=nxt[now],y=x[now];
						}
						else{
							if(pre[now]<1)break;
							if(b<a[pre[now]])break;
							r-=(y-x[pre[now]]),now=pre[now],y=x[now];
						}
						if(r<0||now<0||now>n)break;
					}
				}
				printf("%lld",b);
				if(o!=q)printf(" ");
				for(int i=1;i<=cnt;i++){
					int tt=s[i];
					pre[pre[tt]]=pre[tt]-1,nxt[pre[tt]]=pre[tt]+1,
					pre[nxt[tt]]=nxt[tt]-1,nxt[nxt[tt]]=nxt[tt]+1,
					pre[tt]=tt-1,nxt[tt]=tt+1;
				}
			}
			printf("\n");
			continue;
		}
		else{
			bool subC=1; 
			for(int i=1;i<=q;i++){
				scanf("%lld%lld%lld",&B[i],&Y[i],&R[i]);
				if(Y[i]>a[1])subC=0;
			}
			if(subC){
				for(int i=1;i<=n;i++)
					s[i]=max(s[i-1],a[i]-sum[i-1]);
				for(int i=1;i<=q;i++){
					int ty=lower_bound(x+1,x+n+1,Y[i]+R[i])-(x+1);
					if(x[ty+1]==Y[i]+R[i])ty++;
					if(B[i]>=s[ty])printf("%lld",B[i]+sum[ty]);
					else{
						int tx=lower_bound(s+1,s+ty+1,B[i]+1)-(s+1);
						printf("%lld",B[i]+sum[tx]);
					}
					if(i!=q)printf(" ");
				}
				printf("\n");
				continue;
			}
			for(int j=0;j<=19;j++)
				for(int i=0;i<=n+2;i++)
					stp[i][j]=sts[i][j]=0;
			for(int i=1;i<=n;i++)
				stp[i][0]=a[i],sts[i][0]=a[i];
			for(int j=1;j<=19;j++){
				for(int i=1;i+(1<<j)-1<=n;i++)
					stp[i][j]=max(stp[i][j-1],stp[i+(1<<(j-1))][j-1]-(sum[i+(1<<(j-1))-1]-sum[i-1]));
				for(int i=n;i-(1<<j)+1>0;i--)
					sts[i][j]=max(sts[i][j-1],sts[i-(1<<(j-1))][j-1]-(suf[i-(1<<(j-1))+1]-suf[i+1])); 
			}
			for(int o=1;o<=q;o++){
				int b=B[o],y=Y[o],r=R[o];
				int now=0,fx=0;//0-> 1<-
				now=lower_bound(x+1,x+n+1,y)-(x+1);
//				printf("%lld@%lld\n",now,x[now]);
				if(nxt[now]>n||x[nxt[now]]-y>r){
					printf("%lld",b);
					if(o!=q)printf(" ");
					continue;
				}
				r-=(x[nxt[now]]-y),now=nxt[now],y=x[now];
				int bb=b,lst=n+2,rst=0;
				for(;r>=0;){
//					printf(" %lld %lld %lld %lld\n",lst,rst,r,now);
					bool flag0=0,flag1=0;
					if(fx==0){
						if(rst>=n)break;
						for(int i=19;i>=0;i--){
							int tt=now+(1<<i)-1;
							if(tt>n)continue;
							if(b+sum[rst]-sum[lst-1]>=stp[now][i]){
//								tt=now+(1<<i)-1;
								if(y+r<x[tt]){
									tt=lower_bound(x+1,x+n+1,y+r+1)-(x+1);
									rst=max(rst,tt);lst=min(lst,now);
									r=-1;
									break;
								}
								rst=max(rst,tt);lst=min(lst,now);
								r-=x[tt]-x[now];
								now=tt,y=x[now];
								flag0=1;
							}
						}
						if(r<0)break;
						if(!flag0){
							fx^=1;
							r-=x[rst]-x[lst];
							if(r<0)break;
							if(lst==n+2)now=now-1;
							else now=lst;
						}
					}
					if(fx==1){
						if(lst<=1)break;
						for(int i=19;i>=0;i--){
							int tt=now-(1<<i)+1;
							if(tt<=0)continue;
//							printf("%lld@",sts[3][0]);
							if(b+sum[rst]-sum[lst-1]>=sts[now][i]){
//									printf("@%lld@",i);
								if(y-r>x[tt]){
									tt=upper_bound(x+1,x+n+1,y-r-1)-(x+1);
									lst=min(lst,tt);rst=max(rst,now);
									r=-1;
									break;
								}
								lst=min(lst,tt);rst=max(rst,now);
								r-=x[now]-x[tt];
								now=tt,y=x[now];
								flag1=1;
							}
						}
						if(r<0)break;
						if(!flag1){
							fx^=1;
							r-=x[rst]-x[lst];
							if(r<0)break;
							if(rst==0)now=now+1;
							else now=rst;
						}
					}
					if(!flag0&&!flag1)break;
				}
				printf("%lld",b+sum[rst]-sum[lst-1]);
				if(o!=q)printf(" ");
			}
			
			printf("\n");
		}
	}
	return 0;
}
