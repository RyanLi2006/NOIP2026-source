/*
1.freopen
2.以什么为顶点
3.long long
4.数组大小 
*/ 
//思路乱了 跳 
//......  暴力出奇迹 
#include<bits/stdc++.h>
using namespace std;
struct A{
	int x,y;
//	bool operator < (const A&ot)const{
//		return x<ot.x;
//	}
//	bool operator > (const A&ot)const{
//		return x>ot.x;
//	}
}a[1001];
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
long long read_ll(){
	char t;
	long long y=1,p=0;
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
	long long u=p*y;
	return u;
} 
int T,E;long long n,m; 
int main(){
	//feropen
	//freopen
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	E=read_i(),T=read_i();
	while(T--){
		n=read_ll();
		m=read_ll();
		if(abs(n-m)==1){
			n*=m;
			printf("%lld\n",n);
			continue;
		}
		if(n==m){
			printf("%lld\n",n);
			continue;
		}
		long long qwq=1;
		long long wt=__gcd(n,m);
		n/=wt;
		m/=wt;
		qwq*=wt;
		long long rt=abs(n-m);
		long long ans=n*m;
		long long z=n/rt;
		long long p=m/rt;
		z*=rt;
		p*=rt;
		z+=rt;
		p+=rt;
		z-=n;
		p-=m;
		long long g=__gcd(z,p);
		long long q=z;
		q*=p;
		q/=g;
		long long ne=n;
		ne+=q;
		long long me=m;
		me+=q;
		long long yq=__gcd(ne,me);
		long long ttk=ne;
		ttk*=me;
		ttk/=yq;
		if(ttk<=ans){
			ans=ttk;
		}
		for(int i=1;i<=200000;i++){
			long long yu=n;
			yu+=i;
			long long hd=m;
			hd+=i;
			long long ph=__gcd(yu,hd);
			yu/=ph;
			yu*=hd;
			if(ans>yu)ans=yu;
		}
		
		
		ans*=qwq;
		printf("%lld\n",ans);
		
	}
	return 0;
}
/*
*/
