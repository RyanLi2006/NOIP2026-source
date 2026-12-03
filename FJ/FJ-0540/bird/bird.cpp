/*
1.long long
2.数组大小
3.非void函数有无返回值
4.空间大小
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+50;
const int mod=1e9+7;
int c,T,n,p,a[N],ans;
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-'){f=-1;}ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
	return;
}
int fastpow(int x,int y){
	int res=1;
	while(y>0){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1; 
	}
	return res;
}
void dfs(int x,int sum){
	if(x==n){
		ans=(ans+fastpow(p,sum))%mod;
		return;
	}
	if(!a[x])dfs(x+1,sum);
	for(int i=1;i<=n;i++){
		dfs(x+1,sum+i);
	}
	return;
}
void solve(){
	n=read(),p=read(),ans=0;
	for(int i=1;i<=n;i++)a[i]=read();
	dfs(0,0);
	write(ans);
	putchar(10);
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--)solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

3
28
19
*/ 
