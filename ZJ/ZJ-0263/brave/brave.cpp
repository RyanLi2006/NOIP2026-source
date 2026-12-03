#include<bits/stdc++.h>
using namespace std;
long long read(){
	char c;long long x=0,f=1;
	while((c=getchar())>'9'||c<'0')if(c=='-')f=-f;
	while(c<='9'&&c>='0')x=x*10+c-'0',c=getchar();
	return x*f;
}
//1-index
int C,T;
int n,q;
long long a[500005],x[500005];
long long suma[500005];
long long needa[500005];
void baolisolve36(){
	n=read();q=read();
	for(int i=1;i<=n;++i)a[i]=read();
	for(int i=1;i<=n;++i)x[i]=read();
	for(int i=1;i<=n;++i)suma[i]=suma[i-1]+a[i];//a[i...j]=suma[j]-suma[i-1]
	while(q--){
		long long b,y,r;//attack,position,time
		b=read();y=read();r=read();//lowerbound-x=first greater
		int start=lower_bound(x+1,x+n+1,y)-x-1;//start x start+1
		int rightest=start,leftest=start+1;//able
		needa[start+1]=a[start+1];
		for(int i=start+2;i<=n;++i){
			needa[i]=max(needa[i-1],a[i]-(suma[i-1]-suma[start]));
			/*	puts("needa:");
				for(int i=1;i<=n;++i)printf("%d ",needa[i]);
				puts("\n----");*/
		}
		needa[start]=-a[start];
		for(int i=start-1;i>=1;--i){
			needa[i]=-max(-needa[i+1],a[i]-(suma[start]-suma[i]));
	/*			puts("needa:");
				for(int i=1;i<=n;++i)printf("%d ",needa[i]);
				puts("\n----");*/
		}//needa L- R+
		/*		puts("needa:");
				for(int i=1;i<=n;++i)printf("%d ",needa[i]);
				puts("\n----");*/
		//needa 
		int flag=0;
	//	long long nowa=b;
		bool direction=true;//true R false L
		while(r>0&&flag!=2){
			if(direction){
				if(start>=n)break;
				int tr=upper_bound(needa+start+1,needa+n+1,b+suma[start]-suma[leftest-1])-needa-1;
	//					printf("r:%d tr:%d nowa:%d\n",r,tr,nowa);
				if(tr>rightest&&r-(x[tr]-y)>=0){
	//						puts("heres");
					flag=0;
					rightest=tr;
					if(tr==n)break;
					r-=2*(x[tr+1]-y);
			//		nowa=b+suma[rightest]-suma[leftest-1];
				}else if(tr<=rightest){
					r-=2*(x[rightest+1]-y);
					++flag;
				}else{
	//						puts("here");
					int tr=upper_bound(x+start+1,x+n+1,y+r)-x-1;
					rightest=max(tr,rightest);
					break;
				}
			}else{
				if(start<=0)break;
				int tr=lower_bound(needa+1,needa+start+1,-(b+suma[rightest]-suma[start]))-needa;
	//					printf("r:%d tr:%d\n",r,tr);
				if(tr<leftest&&r-(y-x[tr])>=0){
//							puts("heres");
					flag=0;
					leftest=tr;
					if(tr==1)break;
					r-=2*(y-x[tr-1]);
		//			nowa=b+suma[rightest]-suma[leftest-1];
				}else if(tr>=leftest){
					r-=2*(y-x[leftest-1]);
					++flag;
				}
				else{
	//						puts("here");
					int tr=lower_bound(x+1,x+start+1,y-r)-x;
					leftest=min(leftest,tr);
					break;
				}
			}
			direction=!direction;
		}
		printf("%lld%c",b+suma[rightest]-suma[leftest-1]," \n"[q==0]);
	}
}
void specialC12(){
	n=read();q=read();
	for(int i=1;i<=n;++i)a[i]=read();
	for(int i=1;i<=n;++i)x[i]=read();
	for(int i=1;i<=n;++i)suma[i]=suma[i-1]+a[i];//a[i...j]=suma[j]-suma[i-1]
	needa[1]=a[1];
	for(int i=2;i<=n;++i){
		needa[i]=max(needa[i-1],a[i]-suma[i-1]);
	}
	while(q--){
		long long b,y,r;//attack,position,time
		b=read();y=read();r=read();//lowerbound-x=first greater
		r-=(x[1]-y);
		y=x[1];
		if(r<0){
			printf("%lld%c",b," \n"[q==0]);
			continue;
		}
		long long maxx=x[1]+r;
		int tr=upper_bound(needa+1,needa+n+1,b)-needa-1;
		tr=min(tr,(int)(upper_bound(x+1,x+n+1,maxx)-x-1));
		printf("%lld%c",b+suma[tr]," \n"[q==0]);
	//	r-=
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();T=read();
	while(T--){
		if(C<15||C>17)baolisolve36();
		else specialC12();
	}
	return 0;
}
