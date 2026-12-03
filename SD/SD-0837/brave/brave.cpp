#include<bits/stdc++.h>
#define int long long
#define double long double
#define fi first
#define se second
#define pii pair<int,int>
#define endl '\n'
using namespace std;
const int N=5e5+10;
int n,Q;
int cnt=0;
int a[N],x[N];
struct node{
	int nw,x,fx,t,l,r;
};
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(Q--){
		int nwa=0,stb=0,ta=0;
		cin>>nwa>>stb>>ta;
		int sta=lower_bound(x+1,x+n+1,stb)-x;
		queue<node>q;
//		if(abs(stb-x[sta])>ta){
//			cout<<nwa<<(Q?" ":"\n");
//			continue ;
//		}
		q.push({nwa,stb,1,ta,sta-1,sta});
		while(q.size()){
			int nw=q.front().nw,id=q.front().x,fx=q.front().fx;
			int t=q.front().t,l=q.front().l,r=q.front().r;
			q.pop();
			if(fx==1){
				if(r>n){
					cout<<nw<<(Q?" ":"\n");
					break ;
				}
				if(nw>=a[r]){
					if(t-abs(x[r]-id)<0){
						cout<<nw<<(Q?" ":"\n");
						continue ;
					}
					q.push({nw+a[r],x[r],fx,t-abs(x[r]-id),l,r+1});
				}else{
					if(l<1){
						cout<<nw<<(Q?" ":"\n");
						break ;
					}
					if(nw>=a[l]){
						if(t-abs(x[l]-x[r])-abs(x[r]-id)<0){
							cout<<nw<<(Q?" ":"\n");
							continue ;
						}
						q.push({nw+a[l],x[l],-fx,t-abs(x[l]-x[r])-abs(x[r]-id),l-1,r});
					}else{
						cout<<nw<<(Q?" ":"\n");
						break ;
					}
				}
			}else{
				if(l<1){
					cout<<nw<<(Q?" ":"\n");
					break ;
				}
				if(nw>=a[l]){
					if(t-abs(x[l]-id)<0){
						cout<<nw<<(Q?" ":"\n");
						continue ;
					}
					q.push({nw+a[l],x[l],fx,t-abs(x[l]-id),l-1,r});
				}else{
					if(r>n){
						cout<<nw<<(Q?" ":"\n");
						break ;
					}
					if(nw>=a[r]){
						if(t-abs(x[l]-x[r])-abs(x[l]-id)<0){
							cout<<nw<<(Q?" ":"\n");
							continue ;
						}
						q.push({nw+a[r],x[r],-fx,t-abs(x[l]-x[r])-abs(x[l]-id),l,r+1});
					}else{
						cout<<nw<<(Q?" ":"\n");
						break ;
					}
				}
			}
		}
	}
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c=0,T=0;
	cin>>c>>T;
	while(T--){
		cnt++;
		solve();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

27 27 27 27 28 29

0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6
*/
