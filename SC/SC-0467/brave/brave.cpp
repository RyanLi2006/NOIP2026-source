#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>

const int N=6e5+5;
int n,q,a[N],x[N];
int sum[N],b[N],y[N],t[N],L[N],R[N],ps[N],ed[N]; 
vector<int> vec[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>t[i];
		L[i]=R[i]=y[i];
		ed[i]=0;
	}
	for(int _=1;_<=3;_++){
		priority_queue<pii,vector<pii>,greater<pii>> qp;
		for(int i=1;i<=q;i++){
			if(ed[i]) continue;
			if(R[i]-L[i]>t[i]) ed[i]=1;
			else{
				t[i]-=R[i]-L[i];
				qp.push({R[i],i});
			}
		}
		priority_queue<pii,vector<pii>,greater<pii>> js;
		for(int i=1;i<=n;i++){
			while(!qp.empty()&&qp.top().first<=x[i]){
				js.push({b[qp.top().second]-sum[i-1],qp.top().second});
				qp.pop();
			}
			while(!js.empty()&&js.top().first+sum[i-1]<a[i]){
				if(x[i]-R[js.top().second]>t[js.top().second]){
					int lb=upper_bound(x+1,x+n+1,R[js.top().second]+t[js.top().second])-x-1;
					b[js.top().second]=js.top().first+sum[lb];
					ed[js.top().second]=1;
					js.pop();
					continue;
				}
				t[js.top().second]-=x[i]-R[js.top().second];
				R[js.top().second]=x[i];
				b[js.top().second]=js.top().first+sum[i-1];
				js.pop();
			}
		}
		while(!qp.empty()){
			ed[qp.top().second]=1;
			qp.pop();
		}
		while(!js.empty()){
			if(x[n]-R[js.top().second]>t[js.top().second]){
				int lb=upper_bound(x+1,x+n+1,R[js.top().second]+t[js.top().second])-x-1;
				b[js.top().second]=js.top().first+sum[lb];
				ed[js.top().second]=1;
				js.pop();
				continue;
			}
			b[js.top().second]=js.top().first+sum[n];
			ed[js.top().second]=1;
			js.pop();
		}
		priority_queue<pii> pq;
		for(int i=1;i<=q;i++){
			if(ed[i]) continue;
			if(R[i]-L[i]>t[i]) ed[i]=1;
			else{
				t[i]-=R[i]-L[i];
				pq.push({L[i],i});
			}
		}
		for(int i=n;i>=1;i--){
			while(!pq.empty()&&pq.top().first>=x[i]){
				js.push({b[pq.top().second]+sum[i],pq.top().second});
				pq.pop();
			}
			while(!js.empty()&&js.top().first-sum[i]<a[i]){
				if(L[js.top().second]-x[i]>t[js.top().second]){
					int lb=lower_bound(x+1,x+n+1,L[js.top().second]-t[js.top().second])-x;
					b[js.top().second]=js.top().first-sum[lb-1];
					ed[js.top().second]=1;
					js.pop();
					continue;
				}
				t[js.top().second]-=L[js.top().second]-x[i];
				L[js.top().second]=x[i];
				b[js.top().second]=js.top().first-sum[i];
				js.pop();
			}
		}
		while(!pq.empty()){
			ed[pq.top().second]=1;
			pq.pop();
		}
		while(!js.empty()){
			if(L[js.top().second]-x[1]>t[js.top().second]){
				int lb=lower_bound(x+1,x+n+1,L[js.top().second]-t[js.top().second])-x;
				b[js.top().second]=js.top().first-sum[lb-1];
				ed[js.top().second]=1;
				js.pop();
				continue;
			}
			b[js.top().second]=js.top().first;
			ed[js.top().second]=1;
			js.pop();
		}
	}
	for(int i=1;i<=q;i++) L[i]=lower_bound(x+1,x+n+1,L[i])-x,R[i]=lower_bound(x+1,x+n+1,R[i])-x;
	for(int _=4;_<=30;_++){
		for(int i=1;i<=n;i++) vec[i].clear();
		for(int i=1;i<=q;i++){
			if(ed[i]) continue;
			if(x[R[i]]-x[L[i]]>t[i]) ed[i]=1;
			else{
				t[i]-=x[R[i]]-x[L[i]];
				if(R[i]>n||R[i]<1) ed[i]=1;
				else vec[R[i]].push_back(i);
			}
		}
		vector<pii> js;
		for(int i=1;i<=n;i++){
			for(int j:vec[i]){
				js.push_back({b[j]-sum[i-1],j});
			}
			while(!js.empty()&&js.back().first+sum[i-1]<a[i]){
				if(x[i]-x[R[js.back().second]]>t[js.back().second]){
					int lb=upper_bound(x+1,x+n+1,x[R[js.back().second]]+t[js.back().second])-x-1;
					b[js.back().second]=js.back().first+sum[lb];
					ed[js.back().second]=1;
					js.pop_back();
					continue;
				}
				t[js.back().second]-=x[i]-x[R[js.back().second]];
				R[js.back().second]=i;
				b[js.back().second]=js.back().first+sum[i-1];
				js.pop_back();
			}
		}
		while(!js.empty()){
			if(x[n]-x[R[js.back().second]]>t[js.back().second]){
				int lb=upper_bound(x+1,x+n+1,x[R[js.back().second]]+t[js.back().second])-x-1;
				b[js.back().second]=js.back().first+sum[lb];
				ed[js.back().second]=1;
				js.pop_back();
				continue;
			}
			b[js.back().second]=js.back().first+sum[n];
			ed[js.back().second]=1;
			js.pop_back();
		}
		for(int i=1;i<=n;i++) vec[i].clear();
		for(int i=1;i<=q;i++){
			if(ed[i]) continue;
			if(x[R[i]]-x[L[i]]>t[i]) ed[i]=1;
			else{
				t[i]-=x[R[i]]-x[L[i]];
				if(L[i]>n||L[i]<1) ed[i]=1;
				else vec[L[i]].push_back(i);
			}
		}
		for(int i=n;i>=1;i--){
			for(int j:vec[i]){
				js.push_back({b[j]+sum[i],j});
			}
			while(!js.empty()&&js.back().first-sum[i]<a[i]){
				if(x[L[js.back().second]]-x[i]>t[js.back().second]){
					int lb=lower_bound(x+1,x+n+1,x[L[js.back().second]]-t[js.back().second])-x;
					b[js.back().second]=js.back().first-sum[lb-1];
					ed[js.back().second]=1;
					js.pop_back();
					continue;
				}
				t[js.back().second]-=x[L[js.back().second]]-x[i];
				L[js.back().second]=i;
				b[js.back().second]=js.back().first-sum[i];
				js.pop_back();
			}
		}
		while(!js.empty()){
			if(x[L[js.back().second]]-x[1]>t[js.back().second]){
				int lb=lower_bound(x+1,x+n+1,x[L[js.back().second]]-t[js.back().second])-x;
				b[js.back().second]=js.back().first-sum[lb-1];
				ed[js.back().second]=1;
				js.pop_back();
				continue;
			}
			b[js.back().second]=js.back().first;
			ed[js.back().second]=1;
			js.pop_back();
		}
	}
	for(int i=1;i<=q;i++) cout<<b[i]<<' ';
	cout<<'\n';
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int _,T;cin>>_>>T;while(T--) solve();
	return 0;
}