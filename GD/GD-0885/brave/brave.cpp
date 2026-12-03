#include <iostream>
#include <algorithm>
using namespace std;

const int MAXN = 5e5+5;
const int INF = 1e9+5;
long long C,T;
long long n,q;
int a[MAXN];
int x[MAXN];
int b,y,r;
int maxpos = INF,minpos = -INF;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
		}
		for(int i = 1;i<=n;i++){
			cin>>x[i];
			maxpos = max(maxpos,x[i]);
			minpos = min(minpos,x[i]);
		}
		while(q--){
			cin>>b>>y>>r;
			int ri = lower_bound(x+1,x+n+1,y)-x;
			int le = ri;
			ri--;
			r-=x[ri]-b;
			while(r>=0){
				while(ri<n&&x[ri+1]-x[le]<=r&&b>=a[ri+1]){
					ri++;
					b+=a[ri];
				}
				r-=(x[ri]-x[le]);
				while(le>1&&x[ri]-x[le-1]<=r&&b>=a[le-1]){
					le--;
					b+=a[le];
				}
				r-=(x[ri]-x[le]);
			}
			cout<<b<<"\n";
		}
		cout<<" ";
	}
	return 0;
}
