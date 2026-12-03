// 一直没有刻画出可达序列的充要条件。<=200完蛋了 
// 平时怎么只大特殊性质，现在连n<=3的暴力都不会大了
// 啥也不会，要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 要退役了 

#include <bits/stdc++.h>
using namespace std;

const int N=20;
const int mod=1000000007;

int n, p;

int a[N], b[N], pw[N], ans;

bool check(){
//	printf("%d %d %d\n", b[1], b[2], b[3]);
	for (int i=1; i<=n; i++){
		int x=i, num=0;;
		if (a[i]!=0 && b[i]==0)	return 0;
		while (1){
			if (b[x]==x)	break;
			if (num && b[x]==0)	return 0;
			if (!num && b[x]==0)	break;
			num++;
			if (num>50)	return 0;
			x=b[x];
		}
	}
	return 1;
}

void dfs(int x){
	if (x==n+1){
		if (check()){
			int sum=0;
			for (int i=1; i<=n; i++)sum+=b[i];
			ans=(ans+pw[sum])%mod; 
		}
		return ;
	}
	for (int i=0; i<=n; i++){
		b[x]=i;
		dfs(x+1);
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int C, T;
	scanf("%d%d", &C, &T);
	while (T--){
		scanf("%d%d", &n, &p);
		for (int i=1; i<=n; i++)	scanf("%d", &a[i]);
		
		pw[0]=1;
		for (int i=1; i<N; i++)	pw[i]=1ll*pw[i-1]*p%mod;
		
		dfs(1); 
		printf("%d\n", ans);
		
		ans=0;
	}
	return 0;
}
