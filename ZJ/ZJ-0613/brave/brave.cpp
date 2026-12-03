#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <cmath>
#include <cstring>
#include <algorithm>
#include <queue>
#include <vector>
//#include <ctime>
//#include <windows.h>
#define Max(a,b) (((a)>(b))?(a):(b))
#define Min(a,b) (((a)<(b))?(a):(b))
#define L(i,j,k) for(int i=(j);i<=(k);i++)
#define R(i,j,k) for(int i=(j);i>=(k);i--)
using namespace std;
const int Mxn=600050;
long long c,T;
long long n,q;
long long a[Mxn],b,x[Mxn],y,r,inext,ilast;
bool ito;//true->+  false->-
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	double time1=GetTickCount();
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		L(i,1,n){
			scanf("%lld",&a[i]);
		}
		L(i,1,n){
			scanf("%lld",&x[i]);
		}
		L(l,1,q){
			scanf("%lld%lld%lld",&b,&y,&r);
			ito=true;
			inext=0;
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					inext=i;
					ilast=i-1;
					break;
				}
			}
			if(inext==0){
				printf("%lld ",b);
				continue;
			}
			while(1){
				if(ilast<1&&inext>n)break;//bianjiepanduan
				if(ilast<1)ilast=0;
				if(inext>n)inext=n+1;
				a[0]=1e18;
				if(a[ilast]>b&&a[inext]>b)break;//liangbiandoushu
				if(ito){//xiangyou
					if(inext>n)break;//bianjiepanduan
					r-=(x[inext]-y);//shijian
					if(r<0){//shijianbugou
						break;
					}
					y=x[inext];//weizhi
					//gongji
					if(b>=a[inext]){//ying
						b+=a[inext];//lueduo
						inext++;//shanchu
					}else{//shu
						if(ilast<1)break;//panduanbianjie
						ito=false;//zhuanxiang
					}
				}else{//xiangzuo
					if(ilast<1)break;//bianjiepanduan
					r-=(y-x[ilast]);//shijian
					if(r<0){//shijianbugou
						break;
					}
					y=x[ilast];//weizhi
					//gongji
					if(b>=a[ilast]){//ying
						b+=a[ilast];//lueduo
						ilast--;//shanchu
					}else{//shu
					if(inext>n)break;//bianjiepanduan
						ito=true;//zhuanxiang
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
//	printf("time: %f",GetTickCount()-time1);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
