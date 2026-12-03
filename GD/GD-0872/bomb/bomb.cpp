#include<bits/stdc++.h>
using namespace std;
#define L long long
#define iotype L
#define space putchar(' ')
#define enter putchar('\n')
inline iotype qcin();
void qcout(iotype x);


int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=qcin(),T=qcin();
	for(;T;T--){
		int a=qcin();
		
	}
	return 0;
}
inline iotype qcin(){
	iotype f=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}	
	return k*f;
}
void qcout(iotype x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	static int Num[20];
	int Tot=0;
	while(x>=10){
		Num[++Tot]=x%10;
		x/=10;
	}
	putchar(x+'0');
	for(int i=Tot;i>=1;i--){
		putchar(Num[i]+'0');
	}
}
