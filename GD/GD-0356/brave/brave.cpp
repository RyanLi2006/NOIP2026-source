#include <bits/stdc++.h>
using namespace std;

namespace tymxz{
	typedef long long ll;
	const ll INF=0x3f3f3f3f3f3f3f3f;
	const int N=5e5+7; 
	int n,q,a[N];
	ll x[N];
	pair<int,int> lsh[N];
	ll su[N];
	ll b[N];
	int y[N],v[N];
	int cnt[N];
	ll r[N];
	int L[N],R[N];
	struct stu{
		ll atk;
		int id;
		bool operator < (stu x)const{
			return atk>x.atk;
		}
	};
	set<int> st;
	priority_queue<stu> pq;
	void subt(){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			lsh[i]=make_pair(a[i],i);	
		}
		sort(lsh+1,lsh+n+1);
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) su[i]=a[i]+su[i-1];
		while(!pq.empty()) pq.pop();
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
			pq.push((stu){b[i],i});
			R[i]=lower_bound(x+1,x+n+1,y[i])-x;
			L[i]=R[i]-1;
			v[i]=1,cnt[i]=0;
		}
		st.clear();
		x[0]=-INF,x[n+1]=INF;
		for(int i=0;i<=n+1;i++) st.insert(i);
		for(int i=1;i<=n+1;i++){
			while(!pq.empty()&&(i==n+1||pq.top().atk<lsh[i].first)){
				int j=pq.top().id;
				//cout<<j<<" "<<b[j]<<" "<<v[j]<<endl;
				pq.pop();
				if(v[j]==1){
					r[j]-=x[R[j]]-y[j];
					if(r[j]<0) continue;
					y[j]=x[R[j]];
					int u=*st.lower_bound(R[j]);
					if(u==R[j]){
						v[j]=-1;
						if(!cnt[j]) pq.push((stu){b[j],j});
						cnt[j]=1;
						continue;
					}
					if(x[u]-y[j]>r[j]){
						int p=upper_bound(x+1,x+n+1,y[j]+r[j])-x-1;
						b[j]+=su[p]-su[R[j]-1];
						continue;
					}
					b[j]+=su[u-1]-su[R[j]-1];
					r[j]-=x[u]-y[j];
					y[j]=x[u];
					R[j]=u;
					pq.push((stu){b[j],j});
					cnt[j]=0;
				}else{
					r[j]-=y[j]-x[L[j]];
					if(r[j]<0) continue;
					y[j]=x[L[j]];
					int u=*prev(st.upper_bound(L[j]));
					if(u==L[j]){
						v[j]=1;
						if(!cnt[j]) pq.push((stu){b[j],j});
						cnt[j]=1;
						continue;
					}
					if(y[j]-x[u]>r[j]){
						int p=lower_bound(x+1,x+n+1,y[j]-r[j])-x;
						b[j]+=su[L[j]]-su[p-1];
						continue;
					}
					b[j]+=su[L[j]]-su[u];
					r[j]-=y[j]-x[u];
					y[j]=x[u];
					L[j]=u;
					pq.push((stu){b[j],j});
					cnt[j]=0;
				}
			}
			if(i==n+1) break;
			//cout<<"erase: "<<lsh[i].second<<endl;
			st.erase(lsh[i].second);
		}
		for(int i=1;i<=q;i++) cout<<b[i]<<" ";
		cout<<endl;
	}
}

int c,t;
signed main(){
	freopen("brave.in" ,"r",stdin );
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) tymxz::subt();
	return 0;
}
