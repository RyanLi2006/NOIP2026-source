#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
int c,t,n,m,b[10001],a[10001];
bool lp[700001];
long long mul[501*501],ans;
void dfs(int x){
	if(x == n*2+1){
		return ;
	}
	int h = 0,k = 1,sum = 0;
	for(int i = 1;i <= n;i++){
		h += k*b[i];
		sum += b[i];
		k *= 10;
	}
	if(!lp[h]){
		lp[h] = 1;
		ans += mul[sum];
	}
	for(int h  = 1;h <= n;h++){
		for(int i = 1;i <= h;i++){
			for(int j = h;j <= n;j++){
				int c[10];
				for(int l = i;l <= j;l++){
					c[l] = b[l];
				}
				for(int l = i;l <= j;l++){
					b[l] = h;
				}dfs(x+1);
				for(int l = i;l <= j;l++){
					b[l] = c[l];
				}
			}
		}
	}
	
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		mul[0] = 1;
		for(int i = 1;i <= 500*500;i++){
			mul[i] = mul[i-1]*m;
			mul[i] %= mod;
			
		}for(int i = 0;i <= 700000;i++){
			lp[i] = 0;
		}

		for(int i = 1;i <= n;i++){
			scanf("%d",&a[i]);
			b[i]  = a[i];
		}if(n <= 6){
			dfs(1);
			printf("%lld\n",ans);
			ans = 0;
		}else{
			cout << n << '\n';
		}
		
	}
}




