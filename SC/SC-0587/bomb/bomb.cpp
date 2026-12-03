#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+3;
int c,t,n,q;
ll a[N],b[N],prex[N],sufx[N];
vector<int>g[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
//	if(c==15||c==16){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)	cin>>a[i]>>b[i];
			for(int i=1;i<n;i++){
				int u,v;
				cin>>u>>v;
				g[u].push_back(v);
				g[v].push_back(u);
			}
			ll max1=0,max2=0;
			for(int i=1;i<=n;i++){
				prex[i]=min(max1+max2+a[i],b[i]);
				if(prex[i]>max1)	max2=max1,max1=prex[i];
				else if(prex[i]>max2)	max2=prex[i];
				prex[i]=max1;
			}
			max1=0,max2=0;
			for(int i=n;i>=1;i--){
				sufx[i]=min(max1+max2+a[i],b[i]);
				if(sufx[i]>max1)	max2=max1,max1=sufx[i];
				else if(sufx[i]>max2)	max2=sufx[i];
				sufx[i]=max1;
			}
			sufx[n+1]=sufx[n+2]=0;
			while(q--){
				int w,r;
				cin>>w>>r;
				if(w>=n){
					cout<<0<<' ';
					continue;
				}
				int l=1,res=1;r=n-w+1;
				while(l<=r){
					int mid=l+r>>1;
					if(prex[mid-1]>sufx[mid+w])	res=mid,l=mid+1;
					else	res=mid,r=mid-1;
				}
				cout<<min(max(prex[res-1],sufx[res+w]),max(prex[res],sufx[res+w+1]))<<' ';
			}
			cout<<'\n';
		}
//	}
//	while(t--){
//		cin>>n>>q;
//		for(int i=1;i<=n;i++)	cin>>a[i].first>>a[i].second;
//		for(int i=1;i<n;i++){
//			int u,v;
//			cin>>u>>v;
//			g[u].push_back(v);
//			g[v].push_back(u);
//		}
//		while(q--){
//			int w,r;
//			cin>>w>>r;
//			
//		}
//	}
	return 0;
}