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
long long c,T;
long long a,b;
long long ans;
long long anc;
bool iszs(long long a){
	for(int i=2;(i*i)<=a;i++){
		if(a%i==0)return false;
	}
	return true;
}
long long gcd(long long a,long long b){
	if(b==0)return a;
	else return gcd(b,a%b);
}
long long lca(long long a,long long b){
	return ((a*b)/(gcd(a,b)));
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	
//	double time1=GetTickCount();
	
	while(T--){
		scanf("%d%d",&a,&b);
		if(a==b){//tepan a==b zhijieshuchu a
			ans=a;
			printf("%lld\n",ans);
			continue;
		}
		if(a<b)swap(a,b);//a>b
		anc=a-b;
		if(1==anc){//tepan a-b=1 buguan x weiji,liangshudouhuzhi   //特殊性质 A：|a − b| = 1   10~12
			ans=a*b;
			printf("%lld\n",ans);
			continue;
		}
		if(a%b==0){
			ans=a;
			printf("%lld\n",ans);
			continue;
		}
		if(c==16||c==17||c==18||iszs(anc)){//tepan a-b shi zhishu shuchu a de erbei//特殊性质 C：|a − b| 为质数 16~18
			ans=anc*2;
			printf("%lld\n",ans);
			continue;
		}
		if(b==1){//tepan b=1 zhijieshuchu a
			ans=a;
			printf("%lld\n",ans);
			continue;
		}/*
		if(c>=1&&c<=9){//1~3 10     4~9 1000//shujuxiao zhijie baolimeiju x
			ans=1e18;
			for(int x=0;x<=1000000;x++){
				if((a+x)%(b+x)==0){ans=a+x;break;}
//				ans=Min(ans,lca(a+x,b+x));
			}
			printf("%lld\n",ans);
			continue;
		}*/
		ans=1e18;
//		cout<<"anc:"<<anc<<endl;
		for(int i=1;i<=anc;i++){//shujjuda qiu anc deyinshu
			if(anc%i==0){
				if(a%i!=0){
					if(((a/i+1)*i)%(b+(i-a%i))==0){
						ans=((a/i+1)*i);
						break;
					}
					ans=Min(ans,lca((a/i+1)*i,(b+(i-a%i))));
//					cout<<"i:"<<i<<"  i*j:"<<(a/i+1)*i<<"  ans:"<<ans<<endl;
				}else{
					if(a%b==0){
						ans=a;
						break;
					}
					ans=Min(ans,lca(a,b));
				}
			}
		}
		printf("%lld\n",ans);
		continue;
	}
//	printf("time: %f",GetTickCount()-time1);
	fclose(stdin);
	fclose(stdout);
	return 0;
}

//1~3  15
//4~9  30
//10~12 15
//13~15 15
//16~18 15
//90
/*
c t
{
a b
}
*/
/*
(a+x)-(b+x)=a+x-b-x=a-b

*/
/*
13-4=9=3*3
b+9 b
13 4
14 5
15 6
16 7
17 8
18 9
*/
/*
7 1  7
8 2  8
9 3  9
10 4 20
11 5 55
12 6 12
*/