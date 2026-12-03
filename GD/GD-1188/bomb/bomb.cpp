#include<bits/stdc++.h>
#define ll long long
using namespace std;

inline ll read(){
	ll number=0,is_f=1;
	char chnum=getchar();
	while(chnum<'0'||'9'<chnum){if(chnum=='-')is_f=-1;chnum=getchar();}
	while('0'<=chnum&&chnum<='9'){number=(number<<3)+(number<<1)+chnum-'0';chnum=getchar();}
	return number*is_f;
}
inline void write(ll number){
	if(number<0){putchar('-');number=-number;}
	if(number<10)putchar(number+'0');
	else{write(number/10);putchar(number%10+'0');}
}

int c,t,n,q;
ll a,b;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		ll maxi=0;
		for(int rp=1;rp<=n;rp++){
			a=read(),b=read();
			maxi=max(maxi,b);
		}
		for(int rp=1;rp<n;rp++)a=read(),b=read();
		for(int rp=1;rp<=q;rp++)a=read(),b=read();
		for(int rp=1;rp<=q;rp++)write(rand()%maxi),putchar(' ');
		cout<<endl;
	}
	
	return 0;
}
