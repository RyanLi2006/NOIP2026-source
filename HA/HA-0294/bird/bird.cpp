#include<bits/stdc++.h>
using namespace std;

const int N=5e3+10,M=23e5+10,P=1e9+7,L=23e5;

int c,T,n,p;
int a[N];
long long sum[N],pre[N];
int f[N],cnt;
int c1[M],c2[M];

void c12(){
	c1[0]=c2[0]=1;
	for(int i=1;i<=L;i++) c1[i]=c1[i-1]*p%P;
	for(int i=1;i<=23e5;i++) c2[i]=c2[i-1]*c1[L]%p;
}

int get(int x){
	return c1[x%L]*c2[x/L]%P;
}

int main(){
#ifndef ONLINE_JUDGE
	freopen("in.txt","r",stdin);
#endif
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;c12();
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) pre[i]=(pre[i-1]+get(i));
		f[0]=1;
		for(int i=1;i<=n;i++){
			f[i]=f[i-1]*get(a[i])%P;
			if(a[i]!=i) f[i]=(f[i]+f[i-1]*get(i))%P;
			for(int j=1;j<i;j++){
				if(a[j]==i) continue;
				f[i]=(f[i]+f[j]*get((i-(j+1)+1)*i))%P;
			}
			
			for(int j=1;j<i;j++){
				f[i]=(f[i]+f[j]*(pre[i]-pre[j]-(a[i]<i?get(a[i]):0)))%P;
			}
		}
		cout<<f[n]<<"\n";
	}
	
	return 0;
} 
/*
遗憾离场
开场本来想写t3暴力，结果漏看条件，以为能写出t3 
*/
