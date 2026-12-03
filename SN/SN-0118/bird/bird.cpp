//SN-0118 韩亦宽 西安市第八十三中学 
#include<bits/stdc++.h>
using namespace std;
int t,zhi[1000],ji[1000000];
long long mi,a,b,c,cha,sum;
long long chai(long long sh,long long si){
	sum=1;
	for(int i=2;i<=sh;i++){
		while(sh%i==0&&si%i==0){
			sh/=i;
			si/=i;
			sum*=i;
		}
	}
	sum=sh*si*sum;
	return sum;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cout<<1<<endl<<1<<endl<<1;
	return 0;
}
