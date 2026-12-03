#include<bits/stdc++.h>
using namespace std;
constexpr int N = 5e5+5,inf = 0x3f3f3f3f;
int c,t,n,q,a[N],x[N];
long long pre[N];
int st[21][N],lg[N];
void init(){
	for(int i = 1;i<=n;++i){
		st[0][i] = a[i];
	}
	for(int i = 1;i<=lg[n];++i){
		for(int j = 1;j<=n-(1<<i)+1;++j){
			st[i][j] = max(st[i-1][j],st[i-1][j+(1<<i-1)]);
		}
	}
}
inline int query(const int &l,const int &r){
	int k = lg[r-l+1];
	return max(st[k][l],st[k][r-(1<<k)+1]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	for(int i = 2;i<N;++i){
		lg[i] = lg[i>>1]+1;
	}
	while(t--){
		cin >> n >> q;
		for(int i = 1;i<=n;++i){
			cin >> a[i];
			pre[i] = pre[i-1]+a[i];
		}
		for(int i = 1;i<=n;++i){
			cin >> x[i];
		}
		x[0] = -inf,x[n+1] = inf;
		init();
		while(q--){
			long long b;
			int pos;
			long long tim;
			cin >> b >> pos >> tim;
			int L = upper_bound(x+1,x+n+1,pos)-x-1;
			int R = lower_bound(x+1,x+n+1,pos)-x;
			bool flag = false;
			while(true){
				bool flag1 = false,flag2 = false;
				while(true){
					if(R == n+1){
						flag = true;
						break;
					}
					if(a[R]>b){
						tim-=x[R]-pos;
						pos = x[R];
						if(tim<0){
							flag = true;
						}
						break;
					}else if(x[R]-pos>tim){
						flag = true;
						break;
					}
					flag1 = true;
					int l = R,r = n;
					while(l<r){
						int mid = (l+r+1)>>1;
						if(query(R,mid)>b||x[mid]-pos>tim){
							r = mid-1;
						}else{
							l = mid;
						}
					}
					b+=pre[l]-pre[R-1];
					R = l+1;
					tim-=x[R]-pos;
					pos = x[R];
					if(R == n+1||tim<0){
						flag = true;
						break;
					}
				}
				if(flag){
					break;
				}
				while(true){
					if(L == 0){
						flag = true;
						break;
					}
					if(a[L]>b){
						tim-=pos-x[L];
						pos = x[L];
						if(tim<0){
							flag = true;
						}
						break;
					}else if(pos-x[L]>tim){
						flag = true;
						break;
					}
					flag2 = true;
					int l = 1,r = L;
					while(l<r){
						int mid = (l+r)>>1;
						if(query(mid,L)>b||pos-x[mid]>tim){
							l = mid+1;
						}else{
							r = mid;
						}
					}
					b+=pre[L]-pre[l-1];
					L = l-1;
					tim-=pos-x[L];
					pos = x[L];
					if(L == 0||tim<0){
						flag = true;
						break;
					}
				}
				if((!flag1&&!flag2)||flag){
					break;
				}
			}
			cout << b;
			if(q!=0){
				cout << ' ';
			}
		}
		cout << '\n';
	}
	return 0;
}
