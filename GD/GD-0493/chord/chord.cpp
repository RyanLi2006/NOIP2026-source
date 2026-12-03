#include<cstdio>
#include<iostream>
//#include<windows.h>
using namespace std;
bool ac01;
long long a,b,cz;
//cz=|a-b|
long long ans=0;
int t,c;
bool ac02;
long long gcd(long long tx,long long ty){
	if(ty==0)return tx;
	else return gcd(ty,tx%ty);
//get-gcd
}
long long cnt(long long tf){//tf-mayby-gcd
	long long tx=(a+tf-1)/tf*tf-a;//add-tx
	//(a+tf-1)/tf*tf->up-tf
	long long ta=a+tx;
	long long tb=b+tx;
	long long tans=ta*tb/gcd(ta,tb);
	//printf("(find-%lld)add-%lld,[%lld,%lld]=%lld.\n",tf,tx,ta,tb,tans);
	return tans;
//get-ans
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//system("echo %time%");
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		else if(a==b){
			printf("%lld\n",a);
			continue;
		//tp-a=b.
		}
		cz=b-a;
		ans=a*b;
		for(long long i=1;i*i<=cz;i=i+1)
			if(cz%i==0){
				ans=min(ans,cnt(i));
				ans=min(ans,cnt(cz/i));
			//found-factor
			}
		//check-each
		printf("%lld\n",ans);
	//1group
	}
	//system("echo %time%");
	return 0;
//t1-end--
}
//9:48-check*1-ok
//example*6ok
//12.44-check-ok
