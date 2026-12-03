#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//#define int long long
typedef long double ld;
#define freop(s) freopen(s".in","r",stdin);freopen(s".out","w",stdout);
#define endl '\n'
#define lb(x) ((x)&-(x))
#define inf 0x7f7f7f7f
#define pii pair<int,int>
#define fir first
#define sec second
const int N=5e5+5,M=20;
int C,T,n,q,lg[N],x[N],a[N],st[N][M];
ll sm,pre[N],lim;

inline int ask(int l,int r){
	int t=lg[r-l+1];
	return max(st[l][t],st[r-(1<<t)+1][t]);
}

signed main(){
	cin.tie(0)->ios::sync_with_stdio(0);
	cout.tie(0);
	for(int i = 2;i<N;++i) lg[i]=lg[i>>1]+1;
//	freopen("brave.in","r",stdin);
	freop("brave10");
//↑以上为初始化↑
//-------------------------------------------------
	cin >> C >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1;i<=n;++i)
			cin >> a[i],pre[i]=pre[i-1]+a[i];
		for(int i = 1;i<=n;++i) cin >> x[i];
		for(int i = n;i;--i){
			st[i][0]=a[i];
			for(int j = 1;i+(1<<j)-1<=n;++j)
				st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
		}
		for(int nw,dir,le,ri,l,r,mid;q;--q){
			cin >> sm >> nw >> lim,dir=1;
			le=lower_bound(x+1,x+n+1,nw)-x,ri=le-1;
			if(le>n){
				cout << sm << ' ';
				continue;
			}
			while((ri<n&&sm>=a[ri+1])||(le>1&&sm>=a[le-1])){
				if(dir){
					if(sm<a[ri+1]){
						lim-=x[ri+1]-nw;
						nw=x[ri+1],dir=!dir;
						continue;
					}
					l=ri+1,r=n;
					while(l<r){
						mid=l+r+1>>1;
						if(ask(ri+1,mid)<=sm) l=mid;
						else r=mid-1;
					}
					if(x[l]-nw>=lim){
						l=ri;
						while(l<r){
							mid=l+r+1>>1;
							if(x[mid]-nw<=lim) l=mid;
							else r=mid-1;
						}
						sm+=pre[l]-pre[ri];
						break;
					}
					sm+=pre[l]-pre[ri];
					lim-=x[l]-nw,ri=l,nw=x[l];
					if(ri==n) break;
				}else{
					if(sm<a[le-1]){
						lim-=nw-x[le-1];
						nw=x[le-1],dir=!dir;
						continue;
					}
					l=1,r=le-1;
					while(l<r){
						mid=l+r>>1;
						if(ask(mid,le-1)<=sm) r=mid;
						else l=mid+1;
					}
					if(nw-x[l]>=lim){
						r=le;
						while(l<r){
							mid=l+r>>1;
							if(nw-x[mid]<=lim) r=mid;
							else l=mid+1;
						}
						sm+=pre[le-1]-pre[l-1];
						break;
					}
					sm+=pre[le-1]-pre[l-1];
					lim-=nw-x[l],le=l,nw=x[l];
					if(le==1) break;
				}
			}
			cout << sm << ' ';
		}
		cout << endl;
	}
	return 0;
}

