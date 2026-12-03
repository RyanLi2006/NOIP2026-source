#include<iostream>
#include<cstdio>
using namespace std;
int c,n;
long long a,b;
long long cha(long long x,long long y){
	if(x>y)return x-y;
	else return y-x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&n);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&a,&b);
		if(a>b)swap(a,b);//a<b
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}else{
			long long k=b-a,minn;
			minn=k;
			if(k>=a){
				for(int j=1;j*j<=k;j++){
					if(k%j==0){
						if(k/j>a&&cha(a,k/j)<cha(a,minn))minn=k/j;
						if(j>a&&cha(a,j)<cha(a,minn))minn=j;
					}
				}
			}
			if(a/minn*minn!=a)a=(a/minn+1ll)*minn;
			if(b/minn*minn!=b)b=(b/minn+1ll)*minn;
			printf("%lld\n",a/minn*b);
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
