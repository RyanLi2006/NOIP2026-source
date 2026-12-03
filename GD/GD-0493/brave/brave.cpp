#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
bool ac01;
int c,t;
int n,q;
long long a[500005],x[500005];
int vis[500005];
int pd,pf;//pd=p.id,pf-front-or-back
long long pc,ps,pt,rt;
//pc-now-point,pt-now-time,ps-now-site
//x-number-on-x(magic) 
bool ac02;
long long myabs(long long tx){
	return tx>0?tx:-tx;
//abs-long-long 
}
void challe(){
	for(int i=1;i<=n;i=i+1)vis[i]=0;
	pt=0;//csh-for-all-used
	scanf("%lld%lld%lld",&pc,&ps,&rt);
	pd=upper_bound(x+1,x+n+1,ps)-x;
	//printf("--\n");
	//printf("pd=%d,",pd); 
	pf=1;
	pd=pd-pf;
	//find-csh
	int ls=0;//continue-fail*ls-times
	while(pt<=rt){
		while(pd+pf>=0&&pd+pf<=n+1){
			pd=pd+pf;
			if(vis[pd]==0)break;
		//go-t--close
		}
		/*if(pd-pf>0&&pd-pf<=n&&vis[pd-pf]==0)pd=pd-pf;*/
		if(pd==0||pd>n)break;
		//never-found
		pt=pt+myabs(x[pd]-ps);//time
		if(pt>rt)break;
		ps=x[pd];//place
		//printf("%lld(%d)",ps,pd);
		if(pc>=a[pd]){
			vis[pd]=1;
			pc=pc+a[pd];
			ls=0;
			//printf(",pass.\n");
		//get-num
		}
		else{
			pf=-pf;
			ls=ls+1;
			//printf(",fail\n");
			if(ls==2)break;
		//left-fail,right-fail
		}
	//1challenge
	}
	printf("%lld ",pc);
	//printf("%lld\n",pc);
	return;
//get-1challenge
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//printf("%.2lf",(&ac01-&ac02)/1048576.0);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i=i+1)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i=i+1)scanf("%lld",&x[i]);
		while(q--)challe();//1-slamm-group
		printf("\n");
	//1-big-group
	}
	return 0;
//t2-end--
}
//11.17-wa*all
//check-12.44
 
