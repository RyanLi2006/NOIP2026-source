#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+7;
int c,t,n,q;
int arr[N];
struct node{
	int ar;
	int dis;
}a[N];
int cnt[N];
int bj,yj,rj;
int upr(int di){
	int l = 1,r = n,ans = n,mid;
	while(l <= r){
		mid = (l + r)/2;
		if(a[mid].dis > di){
			ans = mid;
			r = mid - 1;
		}
		else	l = mid + 1;
	}
	return ans;
}
int lowr(int di){
	int l = 1,r = n,ans = n,mid;
	while(l <= r){
		mid = (l + r)/2;
		if(a[mid].dis < di){
			ans = mid;
			l = mid + 1;
		}
		else	r = mid - 1;
	}
	return ans;
}
void dfsb();
void dfsa(){
	if(yj >= a[n].dis){
		printf("%lld ",bj);
		return ;
	}
	int to = upr(yj);
	rj -= a[to].dis - yj;
	yj = a[to].dis;
	if(rj < 0){
		printf("%lld ",bj);
		return ;
	}
	if(arr[to] <= bj){
		bj += arr[to];
		arr[to] = 0;
//		printf("(%lld %lld) ",yj,bj);
		dfsa();
	}
	else{
		if(cnt[to] >= 1){
			printf("%lld ",bj);
			return ;
		}
		cnt[to]++;	dfsb();
	}
}
void dfsb(){
	if(yj <= a[1].dis){
		printf("%lld ",bj);
		return ;
	}
	int to = lowr(yj);
	rj -= yj - a[to].dis;
	yj = a[to].dis;
	if(rj < 0){
		printf("%lld ",bj);
		return ;
	}
	if(arr[to] <= bj){
		bj += arr[to];
		arr[to] = 0;
		dfsb();
	}
	else{
		if(cnt[to] >= 1){
			printf("%lld ",bj);
			return ;
		}
		cnt[to]++;	dfsa();
	}
		
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i = 1;i<=n;i++)	scanf("%lld",&a[i].ar);
		for(int i = 1;i<=n;i++)	scanf("%lld",&a[i].dis);
		while(q--){
			for(int i = 1;i<=n;i++)	arr[i] = a[i].ar;
			scanf("%lld %lld %lld",&bj,&yj,&rj);
			if(yj > a[n].dis){
				printf("%lld ",bj);
				continue;
			}
			else if(a[upr(yj)-1].dis == yj){
				int as = upr(yj)-1;
				if(a[as].ar <= bj){
					bj += a[as].ar;
					a[as].ar = 0;
					dfsa();
				}
				else	dfsb();
			}
			else dfsa();
			for(int i = 1;i<=n;i++)	cnt[i] = 0;
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
