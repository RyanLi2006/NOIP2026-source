#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5005;
const int mod = 1e9+7;
int c,T,n,p,a[N],d[N];
int b[N],ans = 0;
void dfs(int now){
	if(now == n+1){
		for(int i = 1;i <= n;i++){
			d[i] = a[i];
		}
		for(int i = 1;i <= n;i++){
			if(b[i] != d[i]){
				if(b[i] == i)	continue;
				if(b[i] > i){
					
				}
			}
		}
		return;
	}
	for(int i = 1;i <= n;i++){
		b[now] = i;
		dfs(now+1);
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&T);
	for(int i = 1;i <= n;i++){
		scanf("%d%d",&n,&p);
		int w = 0;
		for(int i = 1;i <= n;i++){
			scanf("%d",&a[i]);
			w += a[i];
		}
		printf("%d",(w+1)*p%mod);
//		dfs(1);
	}
	return 0;
}
/*
怎样的是不行的？
如果说这个点和原来不一样，那么它一定是通过了另一个覆盖过来的； 
那么中间点的“原来的”就改变了。 
*/ 
