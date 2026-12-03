#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
inline int read(){
	int x=0;
	char ch=getchar();
	while(ch<'0'||'9'<ch)
		ch=getchar();
	while('0'<=ch&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x;
}
inline void write(int x){
	if(x==0){
		putchar('0');
		putchar('\n');
		return ;
	}
	if(x<0){
		putchar('-');
		x=-x;
	}
	int tot=0;
	char ch[64];
	while(x>0){
		ch[tot++]=x%10+'0';
		x/=10;
	}
	while(tot>0)
		putchar(ch[--tot]);
	putchar('\n');
	return ;
}
inline bool check(int x){
	for(int i=2;i*i<=x;i++)
		if(x%i==0)
			return false;
	return true;
}
inline void solve(){
	int a=read(),b=read();
		if(a==b){
			write(a);
			return ;
		}
		if(a-b==1||b-a==1){
			write(a*b);
			return ;
		}
		if(a%b==0||b%a==0){
			write(max(a,b));
			return ;
		}
		int c=(a>b?(a-b):(b-a));
		if(!check(c)){
			int lc=1;
			while(c%2==0){
				c/=2;
				if(lc==1)lc*=2;
			}
			for(int i=3;c>1;i+=2){
				if(check(i)&&c%i==0){
					lc*=i;
					while(c%i==0)
						c/=i;
				}	
			}
			c=lc;
		}
		int n,limit=a*b;
		if(a>b){
			n=a/c;
			while(a%b!=0){
				n++;
				if(n*c>a){
					b+=(n*c-a);
					a=n*c;
				}
				if(n*c>limit){
					write(limit);
					return ;
				}
			}
		}
		else{
			n=b/c;
			while(b%a!=0){
				n++;
				if(n*c>b){
					a+=(n*c-b);
					b=n*c;
				}
				if(n*c>limit){
					write(limit);
					return ;
				}
			}
		}
		write(n*c);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--)
		solve();
	return 0;
}
