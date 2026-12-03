#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;

int const M=1e9+7,N=85,P=10007;
int c,t;
ull res,p;
int n,cnt;
int a[N],w[N],tmp[58800][N];
ull r[N];
map<ull,bool> mk;

ull Pow(int x){
	if (x==0) return 1;
	if (x==1) return p;
	ull v=Pow(x/2);
	if (x%2) return (v*v*p)%M;
	return (v*v)%M;
}

void init(){
	r[1]=1;
	for (int i=2;i<=5000;i++) r[i]=r[i-1]*P;
	return;
}

void f(int l,int r,int v){
	for (int i=l;i<=r;i++) a[i]=v;
	return;
}

void sav(int cnt){
	for (int i=1;i<=n;i++) tmp[cnt][i]=a[i];
	return;
}

void fi(int cnt){
	for (int i=1;i<=n;i++) a[i]=tmp[cnt][i];
	return;
}

bool judge(){
	ull H=0;
	for (int i=1;i<=n;i++) H+=r[i]*a[i];
	if (mk.count(H)) return 0;
	mk[H]=1;
	ull sm=0;
	for (int i=1;i<=n;i++) sm+=a[i];
	sm=Pow(sm);
	res+=sm,res%=M;
	return 1;
}

void dfs(){
	if (!judge()) return;
	cnt++;
	sav(cnt);
	for (int i=1;i<=n;i++){
		for (int l=1;l<=i;l++){
			for (int r=i;r<=n;r++){
				f(l,r,i);
				dfs();
				fi(cnt);
			}
		}
	}
	cnt--;
	return;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	init();
	scanf("%d %d",&c,&t);
	for (int x=1;x<=t;x++){
		mk.clear();res=0;
		scanf("%d %lld",&n,&p);
		for (int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs();
		printf("%lld\n",res);
	}
	
	return 0;
} 
