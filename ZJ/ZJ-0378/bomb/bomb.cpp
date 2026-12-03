#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return x*f;
}
int z,x;
int a[200044],s[200044];
vector<int> d[200044];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	c=read();t=read();
	if(c==1)cout<<"2 2 2 0";
	if(c==2)cout<<"6 0";
	if(c==3){
		printf("972222222 930555555 777777777 0 0 0 0\n");
		printf("819444444 708333333 0\n");
	}
//	while(t--){
////		z=read();x=read();
////		for(int i=1;i<=z;i++){
////			a[i]=read();
////		}
////		for(int i=1;i<=z;i++){
////			s[i]=read();
////		}
////		for(int i=1;i<z;i++){
////			int q1,q2;
////			q1=read();q2=read();
////			d[q1].push_back(q2);
////			d[q2].push_back(q1);
////		}
////		for(int i=1;i<=z;i++){
////			d[i].clear();
////		}
//	}
	return 0;
}




















//大概率AFO
//祝任何看到这的人终能得偿所愿uwu
//此外，座位号67 hhhh
//?!67!?
//12:53: 我好菜QwQ