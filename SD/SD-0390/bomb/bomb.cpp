#include<iostream>
#include<cstdio>
using namespace std;
bool Test_MLE_Start;
int _=1;
bool Test_MLE_End;
inline int reads(){
	char c=getchar();
	int x=0,f=1;
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}while(isdigit(c)){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}return x*f;
}
inline void files(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
}
inline void clr(){
//	Don't Forget!

}
signed main(){
//	printf("%lf Mb\n",(&Test_MLE_Start-&Test_MLE_End+1)/1024.0/1024.0);
	files();
//	_=reads();
	while(_--){
		clr();
		printf("GG");
	}return 0;
}
/*
我真要退役了
啥也不会了
dfs调一场 
*/ 
