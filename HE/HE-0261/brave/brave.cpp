#include<bits/stdc++.h>
using namespace std;
#define rep(i,x,y) for(int i = (x);i <= (y);i++)
#define dow(i,x,y) for(int i = (x);i >= (y);i--)
//#define int long long
#define N 500005
#define fi first
#define se second
int n,q,a[N],x[N],lp[N],rp[N];
int findl(int x){
	return x == lp[x]?lp[x]:lp[x] = findl(lp[x]);
}
int findr(int x){
	return x == rp[x]?rp[x]:rp[x] = findr(rp[x]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int C,t;cin >> C >> t;
	while(t--){
		cin >> n >> q;
		rep(i,1,n)cin >> a[i];
		rep(i,1,n)cin >> x[i];
		rep(i,1,q){
			rep(j,0,n+1)lp[j] = rp[j] =  j;
			int b,y,r;cin >> b >> y >> r;
			int k = lower_bound(x+1,x+n+1,y)-x-1;
			if(k == n){cout << b << " ";continue;}
			int time = 0,ans = b,pos = 0;
			bool ri = 1;
			if(a[k+1] <= b){
				time += x[k+1] - y;
				if(time > r){cout << ans << " ";continue;}
				ans += a[k+1];
				rp[k+1] = findr(k+2);
				lp[k+1] = findl(k);
				pos = k+1;
			}
			else if(a[k] <= b){
				time += y - x[k];
				if(time > r){cout << ans << " ";continue;}
				ans += 	a[k];
				ri = 0;
				rp[k] = findr(k+1);
				lp[k] = findl(k-1);
				pos = k;
				ri  = 0;
			}
			rep(i,1,n){
				if(pos == n+1&&ri)break;
				if(pos == 0&&!ri)break;
				if(ri){
					int nxt = rp[pos];
					if(nxt == n+1)break;
					if(a[nxt] <= ans){
						time +=  x[nxt] - x[pos];
						if(time > r)break;
						ans += a[nxt]; 
						rp[nxt] = findr(nxt+1);
						lp[nxt] = findl(nxt-1);
						pos = nxt;
					}else{
						int nxt = lp[pos];
						if(nxt == 0)break;
						if(a[nxt] <= ans){
						time += x[pos] - x[nxt];
						if(time > r)break;
						ans += a[nxt];
						lp[nxt] = findl(nxt-1);
						rp[nxt] = findr(nxt+1);
						pos = nxt;
						ri = 0;
					}else break;
					}
				}else{
					int nxt = lp[pos];
					if(nxt == 0)break;
					if(a[nxt] <= ans){
						time += x[pos] - x[nxt];
						if(time > r)break;
						ans += a[nxt];
						lp[nxt] = findl(nxt-1);
						rp[nxt] = findr(nxt+1);
						pos = nxt;
					}else{
						int nxt = rp[pos];
					if(nxt == n+1)break;
					if(a[nxt] <= ans){
						time +=  x[nxt] - x[pos];
						if(time > r)break;
						ans += a[nxt]; 
						rp[nxt] = findr(nxt+1);
						lp[nxt] = findl(nxt-1);
						pos = nxt;
						ri = 1;
					}else break;
				}
			}
			
		}
		cout << ans << " ";
	}
	cout << endl;
}
	return 0;
}
