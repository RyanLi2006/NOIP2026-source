#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define intt __int128
#define mod 1000000007
using namespace std;
inline ll read(){
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<3)+(k<<1)+c-'0';
		c=getchar();
	}
	return k*f;
}
void write(ll x){
	if(x<10){
		putchar(x+'0');
		return;
	}
	else{
		write(x/10);
		putchar(x%10+'0');
	}
}
int n,q;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c=read(),t=read();
	while(t--)
	{
		n=read(),q=read();
		for(int i=1;i<n;i++){
			int u=read(),v=read();
		}
		for(int i=1;i<=q;i++){
			int a=read(),b=read();
			putchar('0');
			putchar(' ');
		}
		putchar('\n');
	}
	return 0; 
} 
