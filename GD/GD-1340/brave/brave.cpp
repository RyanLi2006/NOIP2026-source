#include<bits/stdc++.h>
using namespace std;
struct node{
	long long d,c;
}N[500005];
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>N[i].c;
	for(int i=1;i<=n;i++) cin>>N[i].d;
	while(m--){
		long long b,y,t,l,r;
		cin>>b>>y>>t;
		if(y>N[n].d){
			cout<<b<<" ";
			continue;
		}
		for(int i=1;i<=n;i++){
			if(N[i].d>=y){
				t-=N[i].d-y;
				r=i;
				l=i-1;
				break;
			}
		}
		bool flag=1;
		while(t>=0&&(N[l].c<=b||N[r].c<=b)){
			if(flag){
				int r2=r;
				for(int i=r;i<=n;i++){
					if(N[r2].c>b){
						break;
					}
					else{
						b+=N[r2].c;
						r2++;
						if(N[r2].d-N[r].d>t){
							t=-1;
							break;
						}
					}
				}
				if(t==-1) break;
				flag=0;
				t-=N[r2].d-N[r].d;
				r=r2+1;
				if(r>n||N[r2].d-N[l].d>t) break;
			}
			else{
				int l2=l;
				for(int i=l;i>=1;i--){
					if(N[l2].c>b){
						break;
					}
					else{
						b+=N[l2].c;
						l2--;
						if(N[l].d-N[l2].d>t){
							t=-1;
							break;
						}
					}
				}
				if(t==-1) break;
				flag=1;
				t-=N[l].d-N[l2].d;
				l=l2-1;
				if(l<1||N[r].d-N[l2].d>t) break;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
long long maxx[500005],sum[500005];
long long d[500005],c[500005];
void solve2(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>d[i];
	for(int i=1;i<=n;i++) cin>>c[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+c[i];
	for(int i=1;i<=n;i++) maxx[i]=max(maxx[i-1],c[i]-sum[i-1]);
	while(m--){
		long long b,y,t,l,r;
		cin>>b>>y>>t;
		int maxxr=lower_bound(d+1,d+n+1,t)-d;
		int maxxr2=lower_bound(maxx+1,maxx+n+1,b)-maxx;
		cout<<b+sum[min(maxxr,maxxr2)]<<" ";
	}
	cout<<"\n";
	
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	if(c==15||c==16||c==17) while(t--) solve2();
	while(t--) solve();
	return 0;
} 
