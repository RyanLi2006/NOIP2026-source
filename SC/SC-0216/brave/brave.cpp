#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace solve{
	int read(){
		int x=0,f=1;char ch=getchar();
		while(!isdigit(ch)){if(ch=='-')f=-f;ch=getchar();}
		while(isdigit(ch)){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
		return x*f;
	}
	int __lcm(int a,int b){
		return a/__gcd(a,b)*b;
	}
	int n,q,a[500005],a_cpy[500005],x[500005];
	void main(){
		n=read();q=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		for(int i=1;i<=n;i++)
			x[i]=read();
		for(int i=1;i<=q;i++){
			int b=read(),y=read(),r=read();bool dir=0;
			int t[2][2]={{0,0},{0,0}};
			for(int j=1;j<=n;j++)a_cpy[j]=a[j];
			int nxt=upper_bound(x+1,x+n+1,y)-x;
			while(r>0){
				if((nxt<=0&&dir)||(nxt>n&&!dir))break;
				r-=abs(x[nxt]-y);y=x[nxt];
				if(t[dir][0]==nxt&&t[dir][1]==b){break;}
				if(r<0)break;
				if(b>=a[nxt])b+=a_cpy[nxt],a_cpy[nxt]=0;
				else dir^=1,t[dir^1][0]=nxt,t[dir^1][1]=b;
				if(dir)nxt--;else nxt++;
			}
			cout<<b<<' ';
		}
		puts("");
	}
}
int c,T;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=solve::read();T=solve::read();
	while(T--)solve::main();
	return 0;
}