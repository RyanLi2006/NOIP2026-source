#include<bits/stdc++.h>
using namespace std;
int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=x*10+ch-48;
		ch=getchar();
	}
	return x*f;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int a;
	long long b,c,d,e;
	read();
	a=read();
	while(a--){
		b=read();
		c=read();
		if(b>c)swap(b,c);
		if(c%b==0){
			cout<<c<<'\n';
			continue;
		}
		d=c-b;
		e=1145141919810;
		if(b<d){
			for(long long v=1;v*v<=d;++v){
				if(d%v==0){
					if(v>=b)e=min(e,v);
					if(d/v>=b)e=min(e,d/v);
				}
			}
			cout<<c+e-b<<'\n';
		}
		else{
			e=(b+d-1)/d*d;
			c=c+e-b;
			b=e;
			cout<<b*c/d<<'\n';
		}
	}
	return 0;
} 