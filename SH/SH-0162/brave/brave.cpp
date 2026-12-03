#include<bits/stdc++.h>
using namespace std;
const int N=5.1e5;
int n,q,c,t;
long long a[N],b[N],r[N],x[N],y[N];
void file(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
}
void input(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	for(int i=1;i<=q;i++)scanf("%d%lld%lld",&b[i],&y[i],&r[i]);
}
namespace subBUF{
	void func(){
		for(int j=1;j<=q;j++){
			int pos=y[j],rgt=lower_bound(x+1,x+n+1,y[j])-x,lft=rgt-1,straightLose=0;
			long long atk=b[j],timlft=r[j];
			bool direction=1;
			while(timlft>0 and straightLose<2){
				if(direction){
					if(rgt>n)break;
					timlft-=x[rgt]-pos;
					pos=x[rgt];
					if(timlft<0)break;
					if(atk>=a[rgt]){
						straightLose=0;
						atk+=a[rgt];
						rgt++;
					}
					else{
						straightLose++;
						direction^=1;
					}
				}
				else{
					if(lft<=0)break;
					timlft-=pos-x[lft];
					pos=x[lft];
					if(timlft<0)break;
					if(atk>=a[lft]){
						straightLose=0;
						atk+=a[lft];
						lft--;
					}
					else{
						straightLose++;
						direction^=1;
					}
				}
			}
			printf("%lld",atk);
			if(j!=q)printf(" ");
		}
		printf("\n");
	}
}
namespace subC{
	long long sum[N],req[N];
	void func(){
		req[0]=-1e18;
		for(int i=1;i<=n;i++){
			req[i]=max(req[i-1],a[i]-sum[i-1]);
			sum[i]=a[i]+sum[i-1];
		}
		for(int j=1;j<=q;j++){
			int rch=upper_bound(x+1,x+n+1,y[j]+r[j])-x-1,cap=upper_bound(req+1,req+n+1,b[j])-req-1;
			if(y[j]+r[j]>=x[n])rch=n;
			if(b[j]>=req[n])cap=n;
			printf("%lld",b[j]+sum[min(rch,cap)]);
			if(j!=q)printf(" ");
		}
		printf("\n");
	}
}
namespace subB{
	long long sum[N]; 
	void func(){
		for(int i=1;i<=n;i++){
			sum[i]=a[i]+sum[i-1];
		}
		for(int j=1;j<=q;j++){
			int pos=y[j],rgt=lower_bound(x+1,x+n+1,y[j])-x,lft=rgt-1,straightLose=0;
			long long atk=b[j],timlft=r[j];
			bool direction=1;
			while(timlft>0 and straightLose<2){
				if(direction){
					if(rgt>n)break;
					if(atk>30){
						int rch=(pos+timlft>=x[n])?n:upper_bound(x+1,x+n+1,pos+timlft)-x-1;
						atk+=sum[rch]-sum[rgt-1];
						break;
					}
					timlft-=x[rgt]-pos;
					pos=x[rgt];
					if(timlft<0)break;
					if(atk>=a[rgt]){
						straightLose=0;
						atk+=a[rgt];
						rgt++;
					}
					else{
						straightLose++;
						direction^=1;
					}
				}
				else{
					if(lft<=0)break;
					if(atk>30){
						int rch=lower_bound(x+1,x+n+1,pos-timlft)-x;
						atk+=sum[lft]-sum[rch-1];
						break;
					}
					timlft-=pos-x[lft];
					pos=x[lft];
					if(timlft<0)break;
					if(atk>=a[lft]){
						straightLose=0;
						atk+=a[lft];
						lft--;
					}
					else{
						straightLose++;
						direction^=1;
					}
				}
			}
			printf("%lld",atk);
			if(j!=q)printf(" ");
		}
		printf("\n");
	}
}
namespace subSolve{
	long long sum[N],lftreq[N][22],rgtreq[N][22];
	void func(){
		for(int i=1;i<=n;i++){
			rgtreq[i][0]=a[i]-sum[i-1];
			sum[i]=a[i]+sum[i-1];
		}
		for(int j=1;j<=19;j++)for(int i=1;i<=n;i++)rgtreq[i][j]=max(rgtreq[i][j-1],rgtreq[i+(1<<(j-1))][j-1]);
		for(int i=1;i<=n;i++)lftreq[i][0]=a[i]-(sum[n]-sum[i]);
		for(int j=1;j<=19;j++)for(int i=1;i<=n;i++){
			if(i>(1<<(j-1)))lftreq[i][j]=max(lftreq[i][j-1],lftreq[i-(1<<(j-1))][j-1]);
		}
		/*printf("rgtreq:\n");
		for(int i=1;i<=n;i++){
			for(int j=0;j<=4;j++){
				printf("%d ",rgtreq[i][j]);
			} 
			printf("\n");
		}
		printf("lftreq:\n");
		for(int i=1;i<=n;i++){
			for(int j=0;j<=4;j++){
				printf("%d ",lftreq[i][j]);
			} 
			printf("\n");
		}*/
		for(int j=1;j<=q;j++){
			int rgt=lower_bound(x+1,x+n+1,y[j])-x,lft=rgt-1,straightLose=0;
			long long atk=b[j],timlft=r[j],pos=y[j];
			bool direction=1;
			while(timlft>0 and straightLose<2){
				//printf("<%lld %lld %lld>",atk,timlft,pos);
				if(direction){
					if(rgt>n)break;
					if(atk<a[rgt]){
						timlft-=x[rgt]-pos;
						pos=x[rgt];
						straightLose++;
						direction^=1;
					}
					else{
						for(int k=log2(n-rgt+1);k>=0;k--){
							int delta=1<<k;
							if(rgt+delta-1>n or pos+timlft<x[rgt+delta-1] or atk<sum[rgt-1]+rgtreq[rgt][k])continue;
							timlft-=x[rgt+delta-1]-pos,pos=x[rgt+delta-1],atk+=sum[rgt+delta-1]-sum[rgt-1],rgt+=delta;
							
						}
						if(rgt==n+1)break;
						timlft-=x[rgt]-pos;
						pos=x[rgt];
						straightLose=1;
						direction^=1;
					}
				}
				else{
					if(lft<=0)break;
					if(atk<a[lft]){
						timlft-=pos-x[lft];
						pos=x[lft];
						straightLose++;
						direction^=1;
					}
					else{
						for(int k=log2(lft);k>=0;k--){
							int delta=1<<k;
							if(lft-delta+1<=0 or pos-timlft>x[lft-delta+1] or atk<(sum[n]-sum[lft])+lftreq[lft][k])continue;
							timlft-=pos-x[lft-delta+1],pos=x[lft-delta+1],atk+=sum[lft]-sum[lft-delta],lft-=delta;
						}
						if(lft==0)break;
						timlft-=pos-x[lft];
						pos=x[lft];
						straightLose=1;
						direction^=1;
					}
				}
			}
			printf("%lld",atk);
			if(j!=q)printf(" ");
		}
		printf("\n");
	}
} 
int main(){
	file();
	while(t--){
		input();
		if(1<=c and c<=9)subBUF::func();
		//else if(c==10 or c==11 or c==12)subB::func();
		else subSolve::func();
	}
	return 0; 
}
