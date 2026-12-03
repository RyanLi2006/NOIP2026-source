#include<iostream>
#include<algorithm>
#include<vector>
#include<cmath>
using namespace std;
long long dis[500005],fig[500005];
bool st[500005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--){
		int n,q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++)cin >> fig[i];
		for(int i = 1; i <= n; i++)cin >> dis[i];
		while(q--){
			long long now,fi,tim;
			cin >> fi >> now >> tim;
			int nxt=lower_bound(dis+1,dis+n+1,now)-dis;
			int l=nxt-1,r=nxt;
			bool face=1;
			while(abs(now-dis[nxt])<=tim){
				tim-=abs(now-dis[nxt]);
				bool flag=fi>=fig[nxt];
				if(st[nxt]&&flag==0)break;
				if(flag)fi+=fig[nxt],r=max(r,nxt+1),l=min(l,nxt-1),st[nxt]=0;
				else st[nxt]=1,face=!face;
				now=dis[nxt];
				if(face)nxt=r;
				else nxt=l;
				if(nxt>n||nxt<1)break;
			}
			st[l]=st[r]=0;
			cout << fi << ' ';
		}
		for(int i = 1; i <= n; i++)
			dis[i]=fig[i]=0;
		cout << '\n';
	}
	return 0;
}