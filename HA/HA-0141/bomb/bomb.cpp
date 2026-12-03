/*
1.freopen
2.以什么为顶点
3.long long
4.数组大小 
*/ 
#include<bits/stdc++.h>
using namespace std;
//struct A{
//	int x,y;
//	bool operator < (const A&ot)const{
//		return x<ot.x;
//	}
//	bool operator > (const A&ot)const{
//		return x>ot.x;
//	}
//}a[1001];
int n,q;
int a[5001];
long long ans=0;
int read_i(){
	char t;
	int y=1,p=0;
	t=getchar();
	while(t<'0'||t>'9'){
		if(t=='-')y=-1;
		t=getchar();
	}
	while(t>='0'&&t<='9'){
		p*=10;
		p=p-'0'+t;
		t=getchar();
	}
	return p*y;
} 
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int U=read_i(),T=read_i();
	while(T--){
		ans=1;
		n=read_i();
		q=read_i();
		int o,p;
		ans=0;
		for(int i=1;i<=n;i++){
			o=read_i();
			p=read_i();
			ans+=o;
		}
		for(int i=1;i<=n-1;i++){
			o=read_i();
			p=read_i();
		}
		for(int i=1;i<=n*2;i++){
			o=read_i();
			p=read_i();
		}
		for(int i=1;i<=q;i++)printf("%lld ",ans);
		printf("\n");
	}
	return 0;
}
