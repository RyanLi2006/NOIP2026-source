#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using u32 = unsigned;
const int maxn = 12;
int a[maxn],b[maxn];
vector<int> e[maxn];
bitset<1 << maxn> dp[12][24][12];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int cid,t;
	scanf("%d%d",&cid,&t);
	while(t--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i = 0;i < n;i++)e[i].clear(); 
		for(int i = 0;i < n;i++)
			for(int j = 0;j <= (n << 1);j++)
				for(int k = 0;k <= n;k++)dp[i][j][k].reset();
		for(int i = 0;i < n;i++)
			scanf("%d%d",a+i,b+i);
		for(int i = 1;i < n;i++){
			int u,v;
			scanf("%d%d",&u,&v);
			--u,--v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--){
			int w,r;
			scanf("%d%d",&w,&r);
			if(w > (n << 1)){
				fwrite("0 ",1,2,stdout);
				continue;
			}
			r = min(r,n);
			for(int i = 0;i < n;i++)dp[0][0][i].set(1 << i);
			for(int i = 0;i <= w;i++)
				for(int j = 0;j <= r;j++)
					for(int k = 0;k < n;k++)
						for(int s = 0;s < (1 << n);s++){
							if(!dp[i][j][k][s])continue;
							if(i < w)
								for(int p:e[i])
									dp[i+1][j][p][s|(1<<p)] = true;
							if(j < r)
								for(int p = 0;p < n;p++)
									if(s & (1 << p))
										dp[i][j+1][p][s] = true;
						}
			
		}
	}
}

