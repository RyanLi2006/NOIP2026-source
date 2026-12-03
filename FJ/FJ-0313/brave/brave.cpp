#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+5;
int c, t;
int n, q;
int b, y, r;
int a[N], zb[N];
int dir = 1;//·½Ïò 
int qzh[N]; 
bool vis[N];
int cnt[N];
struct node{
	int wz, w;
}kk[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//ios::sync_stdio(false);
	//cin.tie(nullptr);
	scanf("%lld%lld", &c, &t);
	if(c>=15&&c<=17){
		while(t--){
			scanf("%lld%lld", &n, &q);
			for (int i=1;i<=n;i++){
				scanf("%lld", &a[i]);
			}
			for (int i=1;i<=n;i++){
				scanf("%lld", &zb[i]);
			}
			for (int i=1;i<=n;i++){
				cnt[i] = 0;
			}
			int maxx = -1;
			int jjsq = 0;
			for (int i=1;i<=n;i++){
				qzh[i] = qzh[i-1]+a[i];
			}
			for (int i=1;i<=n;i++){
				//cout<<a[i]<<" ";
				if(a[i]>maxx){
					maxx = a[i];
					jjsq++;
					kk[jjsq].wz = i;
					kk[jjsq].w = maxx;
				}
			}
			//for (int i=1;i<=jjsq;i++){
			//	cout<<kk[i].w<<" "<<kk[i].wz<<endl;
			//}
			int jsq = 0;
			while(q--){
				scanf("%lld%lld%lld", &b, &y, &r);
				int ll, rr;
				ll = 0, rr = jjsq;
				while(ll < rr){
					int mid = (ll+rr)/2;
					if(r-(zb[kk[mid].wz]-y) < 0){
						rr = mid-1;
						continue;
					}
					else{
						if(qzh[kk[mid].wz]+b>kk[mid].w){
						    ll = mid+1;
					    }
					}
				}
				b += qzh[kk[ll].wz];
				jsq++;
				cnt[jsq] = b;
			}
			for (int i=1;i<=jsq;i++){
				printf("%lld ", cnt[i]);
			}
			printf("\n");
		}
		return 0;
	}
	while(t--){
		scanf("%lld%lld", &n, &q);
		for (int i=1;i<=n;i++){
			scanf("%lld", &a[i]);
		}
		for (int i=1;i<=n;i++){
			scanf("%lld", &zb[i]);
		}
		for (int i=1;i<=n;i++){
			cnt[i] = 0;
		}
		int jsq = 0;
		while(q--){
			scanf("%lld%lld%lld", &b, &y, &r);
			//for (int i=1;i<=n;i++){
			//	qzh[i] = qzh[i-1]+a[i];
			//}
			for (int i=1;i<=n;i++){
				vis[i] = 0;
			}
			int start = upper_bound(zb+1, zb+n+1, y)-zb;
			start--;
			//cout<<start<<" "<<b<<endl;
			dir = 1;
			while(1){
				if(dir == 1){
					//cout<<zb[start+1]<<endl;
					if(vis[start+1]){
						start++;
						continue;
					}
					else if(start>n){
						jsq++;
						cnt[jsq] = b;
						break;
					}
					else if(r-(zb[start+1]-y) < 0){
						jsq++;
						cnt[jsq] = b;
						//cout<<cnt[jsq]<<" "<<jsq<<endl;
						break;
					}
					else{
						r -= (zb[start+1]-y);
						y = zb[start+1];
						if(b >= a[start+1]){
							b += a[start+1];
							vis[start+1] = 1;
							start++;
						}
						else{
							dir = -1;
							start++;
						}
						//cout<<y<<" "<<r<<" "<<b<<endl;
					}
				}
				if(dir == -1){
					if(vis[start-1]){
						start++;
						continue;
					}
					else if(start<1){
						jsq++;
						cnt[jsq] = b;
						break;
					}
					else if(r-(y-zb[start-1]) < 0){
						jsq++;
						cnt[jsq] = b;
						break;
					}
					else{
						r -= (y-zb[start-1]);
						y = zb[start-1];
						if(b >= a[start-1]){
							b += a[start-1];
							vis[start-1] = 1;
							start--;
						}
						else{
							dir = 1;
							start--;
						}
					}
				}
			}
		}
		for (int i=1;i<=n;i++){
			printf("%lld ", cnt[i]);
		}
		printf("\n");
	}
	return 0;
} 

