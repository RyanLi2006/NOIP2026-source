#include<bits/stdc++.h>
#define int long long
using namespace std;

vector<pair<int,int> > prim;
int a,b,bcm;
int ans;

void fj(int x){
	for(int i = 2;i * i <= x;i ++){
		if(x % i == 0){
			int cnt = 0;
			while(x % i == 0){
				x /= i;
				cnt ++;
			}
			prim.push_back({i,cnt});
		}
	}
	if(x > 1) prim.push_back({x,1});
	return ;
}

void dfs(int x,int sum){
	if(x >= prim.size()){
		int lsa = (a + sum - 1) / sum * sum;
		int lsb = lsa + bcm;
		int gcd = __gcd(lsa,lsb);
		ans = min(ans,lsa / gcd * lsb);
		return ;
	}
	int psum = sum;
	for(int i = 0;i <= prim[x].second;i ++){
		dfs(x + 1,psum);
		psum *= prim[x].first;
	}
	return ;
} 

signed main(){
//	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	scanf("%lld %lld",&c,&t);
	while(t --){
		scanf("%lld %lld",&a,&b);
		if(a == b){
			printf("%lld\n",a);
			continue;
		}
		if(a > b) swap(a,b);
		bcm = b - a;
		prim.clear();
		fj(bcm);
		ans = 1e18 + 5;
		dfs(0,1); 
		printf("%lld\n",ans);
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
/*
0 4
1 1
1000 1
4 13
999 100
*/
