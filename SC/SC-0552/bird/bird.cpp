#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll P = 1e9 + 7;
int c,t,n,p,a[11],th[11],d[11];
pair<int,int> itl[11];
bool b[1010],bt[11];

void dfs(int x){
	if(x == n + 1){
		for(int i = 1;i <= n;i++)d[i] = a[i];
		for(int i = 1;i <= n;i++){
			for(int j = itl[i].first;j <= itl[i].second;j++){
				d[j] = th[i];
			}
		}
	//	printf("%d %d\n",th[1],th[2]);
	//	printf("%d %d %d %d\n",itl[1].first,itl[1].second,itl[2].first,itl[2].second);
		int sum = 0;
		for(int i = 1;i <= n;i++){
			sum = sum * 10 + d[i];
		}
		b[sum] = 1;
		return;
	}
	for(int i = 1;i <= n;i++)if(!bt[i]){
		th[x] = i;
		bt[i] = 1;
		for(int j = 1;j <= i;j++)for(int k = i;k <= n;k++){
			itl[x] = {j,k};
			dfs(x + 1);
		}
		itl[x] = {0,0};
		dfs(x + 1);
		bt[i] = 0;
	}
}

ll pw(ll x,ll y){
	if(!y){
		return 1;
	}
	ll ans = pw(x,y / 2);
	if(y % 2){
		return ans * ans % P * x;
	}else{
		return ans * ans % P;
	}
}

int main(){
 	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t,&n,&p);
	for(;t--;){
		scanf("%d%d",&n,&p);
		for(int i = 1;i <= n;i++){
			scanf("%d",&a[i]);
		}
		for(int i = 0;i <= 999;i++)b[i] = 0;
		dfs(1);
		ll ans = 0; 
		for(int i = 0;i <= 999;i++){
			if(b[i]){
				//printf("%d ",i);
				int sum = 0;
				int T = i;
				while(T){
					sum += T % 10;
					T /= 10;
				}
				ans += pw(p,sum);
				ans %= P;
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}