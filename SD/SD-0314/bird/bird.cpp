#include <iostream>
#include <cstdio>
using namespace std;
long long A[10],book[10][10][10][10][10][10],n;
const long long mod = 1e9+7;
void dfs(long long zh[10]){
	long long i,j,l,r,nzh[10];
	if(book[zh[1]][zh[2]][zh[3]][zh[4]][zh[5]][zh[6]]){
		return;
	}
	book[zh[1]][zh[2]][zh[3]][zh[4]][zh[5]][zh[6]] = 1;
	for(i = 1;i <= n;i++){
		for(j = 1;j <= n;j++){
			nzh[j] = zh[j];
		}
		for(l = 1;l <= i;l++){
			for(r = i;r <= n;r++){
				for(j = l;j <= r;j++){
					nzh[j] = i;
				}
				dfs(nzh);
			}
		}
	}
}
long long fastp(long long x,long long k){
	long long i,ans = 1;
	for(i = 0;i <= 20;i++){
		if((k>>i)&1){
			ans *= x;
			ans %= mod;
		}
		x *= x;
		x %= mod;
	}
	return ans;
}
int main(){
	long long c,t,p,i,i1,i2,i3,i4,i5,i6,ans = 0;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
		if(n > 6){
			printf("0\n");
			continue;
		}
		for(i = 1;i <= 7;i++){
			A[i] = 0;
		}
		for(i = 1;i <= n;i++){
			scanf("%lld",&A[i]);
		}
		for(i1 = 1;i1 <= n;i1++){
			for(i2 = 1;i2 <= n;i2++){
				for(i3 = 1;i3 <= n;i3++){
					for(i4 = 1;i4 <= n;i4++){
						for(i5 = 1;i5 <= n;i5++){
							for(i6 = 1;i6 <= n;i6++){
								book[i1][i2][i3][i4][i5][i6] = 0;
							}
						}
					}
				}
			}
		}
		dfs(A);
		for(i1 = 1;i1 <= n;i1++){
			for(i2 = 1;i2 <= n;i2++){
				for(i3 = 1;i3 <= n;i3++){
					for(i4 = 1;i4 <= n;i4++){
						for(i5 = 1;i5 <= n;i5++){
							for(i6 = 1;i6 <= n;i6++){
								if(book[i1][i2][i3][i4][i5][i6] == 1){
									ans += fastp(p,i1+i2+i3+i4+i5+i6);
									ans %= mod;
								}
							}
						}
					}
				}
			}
		}
		printf("%lld\n",ans);
	}
}// 
