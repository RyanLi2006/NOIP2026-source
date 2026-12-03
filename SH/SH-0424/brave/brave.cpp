#include<iostream>
#include<vector>
#include<cmath>
#define ll long long
using namespace std;

const int maxn = 1e6 + 15,maxk = 21;
int n,q,a[maxn],x[maxn];
ll pre_sum[maxn],suf_sum[maxn],st1[maxn][maxk],st2[maxn][maxk];
void input(){
	scanf("%d%d",&n,&q);
	for(int i = 1;i <= n;i++){
		scanf("%d",&a[i]);
		pre_sum[i] = pre_sum[i - 1] + a[i];
		if(i + n < maxn) suf_sum[i + n] = 0;
	}
	pre_sum[n + 1] = pre_sum[n + 2] = pre_sum[n];
	suf_sum[n + 1] = suf_sum[n + 2] = 0;
	for(int i = 1;i <= n;i++) scanf("%d",&x[i]);
	for(int i = n;i;i--){
		suf_sum[i] = suf_sum[i + 1] + a[i];
	}
	suf_sum[0] = suf_sum[1];
	for(int i = 1;i <= n;i++){
		st1[i][0] = a[i] - pre_sum[i - 1];
	}
	for(int i = n;i;i--){
		st2[i][0] = a[i] - suf_sum[i + 1];
	}
	for(int j = 1;j < maxk;j++){
		for(int i = 1;i <= n;i++){
			st1[i][j] = max(st1[i][j - 1],st1[i + (1 << j - 1)][j - 1]);
			st2[i][j] = max(st2[i][j - 1],st2[i + (1 << j - 1)][j - 1]);
		}
	}
}
ll get_max1(int l,int r){
	int k = log2(r - l + 1);
	return max(st1[l][k],st1[r - (1 << k) + 1][k]);
}
ll get_max2(int l,int r){
	int k = log2(r - l + 1);
	return max(st2[l][k],st2[r - (1 << k) + 1][k]);
}
void solve(){
	input();
	while(q--){
		ll b,y,t;
		scanf("%lld%lld%lld",&b,&y,&t);
		int le = lower_bound(x + 1,x + 1 + n,y) - x;
		int ri = le;
		while(x[le] > y && le) le--;
		int cur = y;
		while(t){
			if(min(a[le],a[ri]) > b + pre_sum[ri - 1] - pre_sum[le] || x[ri] - cur > t) break;
			int l = ri,r = n;
			bool flag = 1;
			while(l <= r){
				int mid = (l + r) >> 1;
				if(get_max1(l,mid) + pre_sum[le] > b || x[mid] - cur > t){
					r = mid - 1;
					ri = mid;
					flag = 0;
				}
				else l = mid + 1;
			}
			if(flag){ri = n + 1;break;}
			t -= x[ri] - cur;
			cur = x[ri];
			l = 1,r = le;
			flag = 1;
			while(l <= r){
				int mid = (l + r) >> 1;
				if(get_max2(mid,r) + suf_sum[ri] > b || cur - x[mid] > t){
					l = mid + 1;
					le = mid;
					flag = 0;
				}
				else r = mid - 1;
			}
			if(flag){le = 0;break;}
			t -= cur - x[le];
			cur = x[le];
		}
		ll ans = pre_sum[ri - 1] - pre_sum[le] + b;
		printf("%lld ",ans);
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
