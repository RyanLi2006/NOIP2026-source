#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> PII;
#define x first
#define a second
int c,T;
int n,q;
PII en[500010];
bool ki[500010];
ll b,y,r;
inline void cha(int s){
	memset(ki,0,sizeof(int)*(n+10));
	bool ld=0,rd=0,bl=0,br=0;
	int cnt=0;
	while(r>=0){
		br=bl=0;
		if(cnt==n||(ld&&rd)) break;
		for(;s<=n;s++) {
			r-=en[s].x-y;
			y=en[s].x;
			if(r<0) break;
			if(ki[s]) continue;
			if(en[s].a<=b){
				b+=en[s].a;
				ki[s]=1;
				ld=0;
				cnt++;
			}
			else {
				rd=br=1;
				s=s-1;
				r-=y-en[s].x;
				y=en[s].x;
				break;
			}
		}
		if(br==0||r<0) break;
		for(;s>=1;s--){
			r-=y-en[s].x;
			y=en[s].x;
			if(r<0) break;
			if(ki[s]) continue;
			if(en[s].a<=b){
				b+=en[s].a;
				ki[s]=1;
				rd=0;
				cnt++;
		 }
			else {
				ld=bl=1;
				s=s+1;
				r-=en[s].x-y;
				y=en[s].x;
				break;
			}
		}
		if(bl==0) break;
	}
}
inline void solve(){
	cin>>n>>q;
	for(int i = 1;i<=n;i++) cin>>en[i].a;
	for(int i = 1;i<=n;i++) cin>>en[i].x;
	sort(en+1,en+n+1);
	while(q--){
		cin>>b>>y>>r;
		if(y>en[n].x) {
			cout<<b<<" ";
			continue;
		}
		int i = 1;
		for(;i<=n;i++) if(en[i].x>=y) break;
		r-=en[i].x-y;
		y=en[i].x;
		cha(i);
		cout<<b<<" ";
	} 
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
} 
