#include<bits/stdc++.h>
using namespace std;
#define int long long

int read(){
	int s=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		s=s*10+c-'0';
		c=getchar(); 
	}
	return s*f; 
} 
int cd(int x,int y){
	return (x-1)/y+1;
}
int cl(int a,int b,int d){
	return cd(a,d)*cd(b,d)*d;
}
int solve(){
	int a=read(),b=read();
	if(a>b)swap(a,b);
	if(a==b)return a;
	//a<=b
	int dif=b-a;
	int res=a*b;
	for(int i=1;i*i<=dif;i++)
		if(dif%i==0){
			int d=i;
			res=min(res,cl(a,b,d));
			d=dif/i;
			res=min(res,cl(a,b,d));
		} 
	return res;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c=read(),T=read();
	while(T--){
		printf("%lld\n",solve());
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

12
9
10
10
18
999999999000000000
1200000


*/
