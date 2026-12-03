#include <bits/stdc++.h>
#define FOR(i,s,e) for(int i=s;i<=e;++i)
#define int long long
using namespace std;
const int N=5e5+5;
int c,t;
int a[N],x[N];
int ans[N];
map<int,int> mp,mp1;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t--){
		int n,q;
		cin >> n >> q;
		int minn=0;
		FOR(i,1,n)
			cin >> a[i];
		FOR(i,1,n){
			cin >> x[i];
			minn=min(x[i],minn);
		}
		FOR(j,1,q){
			FOR(i,1,n){
				mp[x[i]-minn]=1;
				mp1[x[i]-minn]=a[i];
			}
			int b,y,r;
			cin >> b >> y >> r;
			y-=minn;
			int q=1;
			while(r--){
				if((y>x[n]-minn&&q>0)||(y<x[1]-minn&&q<0)) break;
				y+=q;
//				if(y<x[1]-minn||y>x[n]-minn){
//					continue;
//				}
				if(y<0) continue;
				if(mp[y]==1){
					if(b>=mp1[y]){
						b+=mp1[y];
						mp[y]=0;
					}
					else{
						if(q==1) q=-1;
						else q=1;
						mp[y]++;
					}
				}
				else if(mp[y]==2){
					if(b>=mp1[y]){
						b+=mp1[y];
						mp[y]=0;
					}
					else{
						break;
					}
				}
			}
			ans[j]=b;
		}
		FOR(i,1,q) cout << ans[i] << " ";
		cout << endl;
	}
	return 0;
}//1000000000000000

