#include <bits/stdc++.h>
using namespace std;
/*
f[i][j][k]表示考虑前i个，同时j到i都<=k
if (a[i]<i):
any a[i]<=j<=i, a[j]<=i

assume a[i]=u
count = f[i-1][u][i]
so, f[i][j][k]=sum(f[i-1][u][i])

*/ 
int f[100][100][100];
int powers[100];
int a[100010];
int main(){
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,p;
		scanf("%d%d",&n,&p);
		for (int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for (int i
