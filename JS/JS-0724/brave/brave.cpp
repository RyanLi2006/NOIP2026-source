#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N],x[N],sum[N],st[N][20],lg[N];
int getmx(int l,int r){
	int k=lg[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;lg[0]=lg[1]=0;
		for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],st[i][0]=a[i]-sum[i-1];
		for(int j=1;j<20;j++) for(int i=1;i<=n;i++) st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,r;cin>>b>>y>>r;
			if(c>=15 and c<=17){
				int L=1,R=upper_bound(x+1,x+1+n,y+r)-x-1,pos=R+1;
				while(L<=R){
					int mid=(L+R)/2;
					if(getmx(1,mid)>b) R=mid-1,pos=mid;
					else L=mid+1;
				}cout<<b+sum[pos-1]<<" ";
				continue;
			}
			int pos=1,last=1;set<pair<int,int>> s;
			for(int i=1;i<=n;i++) s.insert({x[i],a[i]});
			while(!s.empty()){
				auto it=s.begin();
				if(pos==0){
					it=s.lower_bound({y,0});
					if(it==s.begin()) break;
					it--;
				}else{
					it=s.upper_bound({y,1e9+5});
					if(it==s.end()) break;
				}
				int dis=abs((*it).first-y);
				if(dis>r) break;
				r-=dis,y=(*it).first;
				if((*it).second<=b) b+=(*it).second,s.erase(it),last=1;
				else{
					if(!last) break;
					pos^=1,last=0;
				}
			}cout<<b<<" ";
		}cout<<"\n";
	}
	return 0;
}

