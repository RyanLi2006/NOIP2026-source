#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	long long x=0;
	bool f=1;
	char c=getchar();
	while(c<48||c>57){
		if(c=='-'){
			f=0;
		}
		c=getchar();
	}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return f?x:-x;
}
inline void write(long long x){
	if(x<0){
		putchar('-');
		write(-x);
		return ;
	}
	if(x>9){
		write(x/10);
	}
	putchar(x%10+'0');
	return ;
}
const int N=2e5+5;
int C,T;
int n,q;
int a[N],b[N],ans,res;
int head[N],tot;
struct Edge{
	int to,nxt;
}e[N<<1];
void add(int x,int y){
	e[++tot]={y,head[x]};
	head[x]=tot;
	return ;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	C=read(),T=read();
	while(T--){
		n=read(),q=read();
		tot=0;
		ans=0,res=0;
		for(int i=1;i<=n;++i){
			a[i]=read(),b[i]=read();
			head[i]=0;
			if(a[i]>=ans){
				res=ans;
			}
			ans=max(ans,a[i]);
		}
		for(int i=1;i<n;++i){
			int u=read(),v=read();
			add(u,v);
			add(v,u);	
		}
		if(n==1){
			while(q--){
				int w=read(),r=read();
				if(w){
					putchar('0');
				}
				else{
					write(a[1]);
				}
				if(q==0){
					continue;
				}
				putchar(' ');
			} 
			putchar('\n');
			continue;
		}
		while(q--){
			int w=read(),r=read();
			if(w==0){
				write(ans);	
			}
			else{
				write(0);
			}
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
} 
