#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t,ok;
int n,q,a[200100],x[200100];
ll s[200100],f[200100];
set<pair<int,int>> st;

ll M(int nw,int di,int r){
	if(di == 1){
		int L = nw,R = n + 1;
		while(L + 1 < R){
			int m = (L + R) / 2;
			if(x[m] - x[nw] <= r){
				L = m;
			}else{
				R = m;
			}
		}
		return s[L] - s[nw - 1];
	}else{
		int L = 0,R = nw;
		while(L + 1 < R){
			int m = (L + R) / 2;
			if(x[nw] - x[m] <= r){
				R = m;
			}else{
				L = m;
			}
		}
		return s[nw] - s[R - 1];
	}
}

void solve(ll b,int y,ll r){
	int L = 0,R = 0,nw = 0,di = 1;
	if(y > x[n]){
		printf("%lld ",b);
	//	if(q)printf(" ");
		return;
	}
	int be = 0;
	be = L = R = nw = st.lower_bound({y,0})->second;
	r -= x[R] - y;
	while(r >= 0){
	//	printf("\n*%d %lld %lld %d %d\n",nw,r,b,L,R);
		if(b >= a[nw]){
			b += a[nw];
			nw += di;
			r -= abs(x[nw] - x[nw - di]);
		}else{
			di = -di;
			if(di == 1)nw = R;
			else nw = L;
			r -= x[R] - x[L];
		//	printf("\n*%d %lld %lld %d %d\n",nw,r,b,L,R);
			if(r < 0)break;
			if(L == be){
				nw += di;
				r -= abs(x[nw] - x[nw - di]);
			}else if(b >= a[nw]){
				b += a[nw];
				nw += di;
				r -= abs(x[nw] - x[nw - di]);
			}else{
				break;
			}
		}
		//printf("\n**%d %lld %lld %d %d\n",nw,r,b,L,R);
		L = min(L,nw),R = max(R,nw); 
		if(L < 1 || R > n){
			break;
		}
		if(ok && b >= 30){
			b += M(nw,di,r);
			break;
		}
		//printf("\n***%d %lld %lld %d %d\n",nw,r,b,L,R);
	}
	printf("%lld ",b);
//	if(q)printf(" ");
}

void solve2(int b,int y,ll r){
	int L = 0,R = n + 1;
	while(L + 1 < R){
		int m = (L + R) / 2;
		if(x[m] - y <= r && f[m] <= b){
			L = m;
		}else{
			R = m;
		}
	}
	printf("%lld ",s[L] + b);
//	if(q)printf(" ");
}

int main(){
 	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c >= 10 && c <= 12)ok = 1;
	else if(c >= 15 && c <= 17)ok = 2;
	for(;t--;){
		st.clear();
		scanf("%d%d",&n,&q);
		for(int i = 1;i <= n;i++){
			scanf("%d",&a[i]);
			s[i] = s[i - 1] + a[i];
			f[i] = max(f[i - 1],a[i] - s[i - 1]);
		}
		for(int i = 1;i <= n;i++){
			scanf("%d",&x[i]);
			st.insert({x[i],i});
		}
		for(;q--;){
			int b,y;
			ll r;
			scanf("%d%d%lld",&b,&y,&r);
			if(ok == 2)solve2(b,y,r);
			else solve(b,y,r);
		}
		printf("\n");
	}
	return 0;
}