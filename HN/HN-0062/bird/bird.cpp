#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <string>
#include <algorithm>
#include <queue>
#include <time.h>
using namespace std;
const int N=5005,Md=1e+9+7;
int n,c[N];
long long f1[N][3],p,cp[N];
bool vis[300000];
struct Queue{
	int hs,a[N];
};

int geths(int a[]){
	int res=0;
	for(int i=1,x=1;i<=n;i++,x*=n) res+=x*a[i];
	return res;
}

long long power(long long x,int n){
	long long res=1;
	if(x==1 || n==0) return 1;
	while (n>1){
		if(n&1) res=res*x%Md;
		x=x*x%Md; n>>=1;
	}
	if(n==1) res=res*x%Md;
	return res;
}

void init(){
	long long x=p;
	scanf("%d%lld",&n,&p);
	for(int i=1;i<=n;i++,x=x*p%Md) cp[i]=(cp[i-1]+x)%Md;
	for(int i=1;i<=n;i++) scanf("%d",&c[i]);
}

/*
long long gpow(long long x,int n){
	if(x==1) return n;
	if(n==0) return 0;
	return (power(x,n+1)-1+Md)%Md*cd%Md;
}
*/

void DP1(int st,int n){
	memset(f1,0,sizeof(f1));
	f1[n][2]=0; f1[n][1]=power(p,n-st+1); f1[n][0]=(cp[n-1]-cp[st-1]+Md)%Md;
	for(int i=n-1;i>=1;i--){
		f1[i][0]=(cp[i-1]-cp[st-1]+Md)%Md*(f1[i+1][0]+f1[i+1][1]+f1[i+1][2])%Md;
		f1[i][1]=power(p,i)*(f1[i+1][0]+f1[i+1][1]+f1[i+1][2])%Md;
		f1[i][2]=(cp[n]-cp[i]+Md)%Md*(f1[i+1][1]+f1[i+1][2])%Md;
	}
}

void solveA(){
	DP1(1,n);
	//printf("%lld %lld %lld\n",f1[1][0],f1[1][1],f1[1][2]);
	printf("%lld\n",(f1[1][0]+f1[1][1]+f1[1][2])%Md);
}

void solveB(){
	long long res=0;
	for(int i=1;i<=n;i++)
		for(int j=i;j<=n;j++){
			DP1(i,j);
			res=(res+f1[i][0]+f1[i][1]+f1[i][2])%Md;
		}
	printf("%lld\n",res);
}

long long calc1(int a[]){
	long long res=1;
	for(int i=1;i<=n;i++) res=(res*power(p,a[i]))%Md;
	//for(int i=1;i<=n;i++) cout<<a[i]<<' ';
	//cout<<res<<endl;
	return res;
}

void solve1(){
	long long res=0;
	Queue u,v;
	queue<Queue> q;
	memset(vis,false,sizeof(vis));
	for(int i=1;i<=n;i++) u.a[i]=c[i];
	u.hs=geths(u.a); vis[u.hs]=true; q.push(u);
	while (q.size()){
		u=q.front(); q.pop();
		res=(res+calc1(u.a))%Md;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				v=u;
				for(int r=i;r<=n;r++){
					if(r==i) for(int j=l;j<i;j++) v.a[j]=i;
					v.a[r]=i; v.hs=geths(v.a);
					if(vis[v.hs]) continue;
					vis[v.hs]=true; q.push(v);
				}
			}
		}
	}
	printf("%lld\n",res);
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while (T--){
		init();
		if(c==1 || c==2) solve1();
		else if(c==3) solveA();
		else solveB();
	}
	return 0;
}
