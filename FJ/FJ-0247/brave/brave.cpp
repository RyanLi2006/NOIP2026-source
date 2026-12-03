#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int C,T,n,q;
struct node{
	int dam,x;
}mon[N];
bool cmp(node t1,node t2){
	return t1.x<t2.x;
}
void solve(int dam,int now,int t){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(mon[mid].x<now)l=mid;
		else r=mid;
	}
	int f=1;
	while(t){
		if(mon[l].dam>dam&&dam<mon[r].dam)break;
		if(l<1&&f==-1)break;
		if(n<r&&f==1)break;
		if(f==1){
			if(mon[r].x-now>t){
				break;
			}else{
				t-=(mon[r].x-now);
				now=mon[r].x;
				if(dam>=mon[r].dam){
					dam+=mon[r].dam;
					r++;
				}else{
					f=-1;
				}
			}
		}else{
			if(now-mon[l].x>t){
				break;
			}else{
				t-=(now-mon[l].x);
				now=mon[l].x;
				if(dam>=mon[l].dam){
					dam+=mon[l].dam;
					l--;
				}else{
					f=1;
				}
			}
		}
	}
	cout<<dam<<' ';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>mon[i].dam;
		for(int i=1;i<=n;i++)cin>>mon[i].x;
		mon[0].x=-2e9;
		mon[n+1].x=2e9;
		sort(mon+1,mon+n+1,cmp);
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			solve(b,y,r);
		}
		cout<<'\n';
	}
	return 0;
}
