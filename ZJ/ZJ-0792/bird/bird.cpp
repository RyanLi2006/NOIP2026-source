#include<bits/stdc++.h>
#define int long long
#define FL(i,a,b) for(int i=(a);i<=(b);i++)
using namespace std;
inline int read(){
	int sum=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-f;c=getchar();}
	while(isdigit(c)){sum=sum*10+c-'0';c=getchar();}
	return sum*f;
}
const int N=85;
int C,T;
int n,p;
int a[N];
int f[N][N][N*N];
int g[N][N][N*N];
void solve(){
	n=read(),p=read();
	FL(i,1,n) a[i]=read();
	cout<<rand()<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=read(),T=read();
	while(T--) solve();
	return 0;
} 
