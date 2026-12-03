#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
#define v vector
inline int read(){
	char c=getchar();
	int x=0;bool b=1;
	while(c<'0'||c>'9')
	{if(c=='-')b=0;c=getchar();}
	while(c>='0'&&c<='9')
	x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return b?x:-x;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar((x%10)^48);
}
const int Max=1e19;
int n,m,k,ans,i;
int gcd(int p,int q)
{return q?gcd(q,p%q):p;}
inline int lcm(int p,int q)
{return p*q/gcd(p,q);}
inline void solve(int x)
{ans=min(ans,lcm(((m-1)/x+1)*x,((n-1)/x+1)*x));}
inline void Main(){//O(sqrt(|n-m|))£¬ÆÚÍû100·Ö 
	n=read(),m=read();
	if(n>m)swap(n,m);
	k=m-n;if(k==0){
		write(n);
		putchar('\n');
		return;
	}ans=Max;
	for(i=1;i*i<=k;i++)
	if(k%i==0)
	{solve(i);solve(k/i);}
	write(ans);putchar('\n');
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	read();int T=read();
	while(T--)Main();
	return 0;
}
