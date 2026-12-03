#include<bits/stdc++.h>
using namespace std;
void solve(){
	int n,q;
	cin>>n>>q;
	vector<pair<int,int>> a(n+1),aa;
	for(int i=1;i<=n;i++) cin>>a[i].second;
	for(int i=1;i<=n;i++) cin>>a[i].first;
	aa=a;
	auto moni=[&](){
		long long b,tt;
		int y;
		cin>>b>>y>>tt;
		bool to=1;
		int cnt=0;
		while(tt>=0){
			if((to && y>a.back().first) || (!to && y<a[1].first) || cnt>2 || a.size()==1) break;
			int l=1,r=a.size()-1;
			while(l<=r){
				int mid=(l+r)/2;
				pair<int,int> k=a[mid];
				if(to){
					if(k.first>=y) r=mid-1;
					else l=mid+1;
				}
				else if(k.first<=y) l=mid+1;
				else r=mid-1;
			}
			if(!to) l=r;
			pair<int,int> k=a[l];
			tt-=abs(-y+k.first);
			if(tt<0) break;
			y=k.first;
			if(k.second>b){
				to=(!to);
				cnt++;
				if(to) y+=1;
				else y-=1;
				tt-=1;
			}
			else{
				b=b+k.second;
				a.erase(a.begin()+l);
				cnt=0;
				//cout<<0<<" "<<l<<" "<<k.second<<'\n';
			}
		}
		a=aa;
		cout<<b<<" ";
	};
	while(q--) moni();
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int t;
	cin>>t>>t;
	while(t--) solve();
} 
