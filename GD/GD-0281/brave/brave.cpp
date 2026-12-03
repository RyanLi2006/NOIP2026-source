#include<bits/stdc++.h>
using namespace std;
#define N 500010
#define ll long long
#define pii pair<int,int>
#define ull unsigned long long
#define INF 0x3f3f3f3f3f3f3f3fll
#define lowbit(x) (x&-x)
int _,T;
int n,qu;
ll a[N],x[N],sum[N];
int lb[N],rb[N];
int q[N],fr,tl;
ll b,y,tme;
int pg,ls,rs;
bool flag;
void lgo(){
	while(flag){
		if(b < a[ls])return ;
//		printf("b = %d ls = %d a[%d] = %lld\n",b,ls,ls,a[ls]);
		int to = lb[ls];ll cost = x[ls] - x[to];
		if(cost <= tme){
			tme -= cost,b += sum[ls] - sum[to],ls = lb[ls],y = x[ls];
//			printf("pp cost = %lld b = %lld ls = %d y = %lld tme = %lld\n",cost,b,ls,y,tme);
			continue;
		}
//		printf("to = %d cost = %lld ls = %d\n",to,cost,ls);
		flag = 0;
		int pos = lower_bound(x+1,x+n+1,x[ls] - tme) - x;
//		printf("pos = %d ls = %d\n",pos,ls);
		b += sum[ls] - sum[pos-1];
		return ;
	}
}
void rgo(){// 我当前到这个 id 要多久 
	while(flag){
		if(b < a[rs])return ;
//		printf("b = %d rs = %d a[%d] = %lld tme = %lld\n",b,rs,rs,a[rs],tme);
		int to = rb[rs];ll cost = x[to] - x[rs];
//		printf("to = %d\n",to);
		if(cost <= tme){
			tme -= cost,b += sum[to-1] - sum[rs-1],rs = rb[rs],y = x[rs];
//			printf("pp cost = %lld b = %lld rs = %d y = %lld to = %d\n",cost,b,rs,y,to);
			continue;
		}
//		printf("to = %d cost = %lld rs = %d tme = %lld\n",to,cost,rs,tme);
		flag = 0;
		int pos = upper_bound(x+1,x+n+1,x[rs] + tme) - x;
//		printf("pos = %d rs = %d\n",pos,rs);
		b += sum[pos-1] - sum[rs-1];
		return ;
	}
}
int main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> _ >> T;
	int tt = 0;
	while(T--){
		++tt;
		cin >> n >> qu;
		sum[0] = 0;
		for(int i = 1;i <= n;++i)cin >> a[i],sum[i] = sum[i-1] + a[i],lb[i] = 0,rb[i] = n+1;
//		cout << "tt = " << tt << '\n';
//		for(int i = 1;i <= n;++i)cout << a[i] << ' ';cout << '\n';
//		for(int i = 1;i <= n;++i)cout << x[i] << ' ';cout << '\n';
//		cout << "-----------\n";
		a[0] = a[n+1] = INF;
		for(int i = 1;i <= n;++i)cin >> x[i];x[0] = -INF,x[n+1] = INF;
		// 求 2 倍
		fr = tl = 1;q[1] = 0;
		for(int i = 1;i <= n;++i){
			int l = fr,r = tl;
			while(l < r){int mid = l + (r-l+1>>1);
				if(a[q[mid]] > (a[i] << 1))l = mid;
				else r = mid - 1;
			}
			lb[i] = q[l];
			while(a[q[tl]] <= a[i])--tl;q[++tl] = i;
		}
		fr = tl = 1,q[1] = n+1;
		for(int i = n;i >= 1;--i){
			int l = fr,r = tl;
			while(l < r){int mid = l + (r-l+1>>1);
				if(a[q[mid]] > (a[i] << 1))l = mid;
				else r = mid - 1;
			}
			rb[i] = q[l];
			while(a[q[tl]] <= a[i])--tl;q[++tl] = i;
		}
		for(int idx = 1;idx <= qu;++idx){//b 攻击，y 位置，tme 时间 
			cin >> b >> y >> tme;
			rs = lower_bound(x+1,x+n+1,y)-x,ls = rs-1;// ls rs 均为未挑战的下标
			if(tme < x[rs]-y){cout << b;if(idx != qu)cout << ' ';continue;}
			tme -= (x[rs]-y);pg = rs,y = x[rs];
			flag = 1;
//			printf("ask b = %lld y = %lld tme = %lld\n",b,y,tme);
			ll last_ls = -1,last_rs = -1;
			while(flag){
				rgo();// 结束后 x 在 rs 位置，现在要去 ls
//				printf("end of rgo\n");
				if(x[rs]-x[ls]>tme || !flag)break;
				y = x[ls],tme -= x[rs] - x[ls];
				lgo();
//				printf("end of lgo\n");
				if(x[rs]-x[ls]>tme || !flag)break;
				y = x[rs],tme -= x[rs] - x[ls];
//				printf("aaaaa\n");
				if(last_rs == rs && last_ls == ls)break;
				last_rs = rs,last_ls = ls;
			}
			cout << b;if(idx != qu)cout << ' ';
			
		}
		cout << '\n';
	}
	return 0;
} 
/*
0 1
6 6
1 30 1 8 8 1 
-6 -4 -2 0 2 4 
7 -1 4
7 -1 5
7 -1 6
6 -1 1000
7 -1 1000
8 -1 1000

ans:
4 4 4 1 9 10
6 7 7 8 8 6
2 2 2 3 3 4
out
4 4 4 1 9 10
8 8 8 8 8 6
2 2 2 3 3 4
*/
