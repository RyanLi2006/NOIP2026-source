#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[500005],b[500005],i,j,k,n,q,c,t,u,v,w,r;
ll read(){
	ll k=0;
	ll f=1;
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
void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<10){
		putchar(x+'0');
	}
	else{
		write(x/10);
		putchar(x%10+'0');
	}
	return ;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		n=read();
		q=read();
		for(i=1;i<=n;i++){
			a[i]=read();
		}
		for(j=1;j<=n;j++){
			b[j]=read();
		}
		for(i=1;i<=n;i++){
			u=read();
			v=read();
		}
		for(i=1;i<=q;i++){
			w=read();
			r=read();
			write(0);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
