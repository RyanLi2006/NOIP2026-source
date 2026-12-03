#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn = 500500;
ll x[maxn],a[maxn],mp[maxn],R[maxn],pre[maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll subtask,tasks;
	cin>>subtask>>tasks;
	ll n,Q,i,j;
	while(tasks--){
		cin>>n>>Q;
		for(i = 1;i <= n;i++){
			cin>>a[i];
		}
		for(i = 1;i <= n;i++) cin>>x[i];
		while(Q--){
			ll b,pos,t;
			cin>>b>>pos>>t;
			for(i = 1;i <= n;i++) mp[i] = a[i];
			ll now = upper_bound(x + 1,x + n + 1,pos) - x;
			if(now == n + 1){
				cout<<b<<" ";
				continue;
			}
			ll fac = 1;
			now--;
			t += pos - x[now];
			ll rdoor = 0,ldoor = 0;
			while(1){
				if(fac && now < n && x[now + 1] - x[now] <= t){
					if(mp[now + 1] <= b){
						b += mp[now + 1];
						mp[now + 1] = 0;
					}else{
						fac = 0;
						rdoor = mp[now + 1];
						if(b < ldoor) break;
						ldoor = 0;
					}
					t -= x[now + 1] - x[now];
					now++;
				}else if(!fac && now > 1 && x[now] - x[now - 1] <= t){
					if(mp[now - 1] <= b){
						b += mp[now - 1];
						mp[now - 1] = 0;
					}else{
						fac = 1;
						ldoor = mp[now - 1];
						if(b < rdoor) break;
						rdoor = 0;
					}
					t -= x[now] - x[now - 1];
					now--;
				}else{
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
