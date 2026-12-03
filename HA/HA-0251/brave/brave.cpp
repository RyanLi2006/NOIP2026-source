#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pii pair<int,int>
#define fi first
#define se second

const int N=5e5+10;

int dlh,T,n,Q,a[N],X[N],mx[N],sum[N],b[N];
unordered_map<int,int>mp,vis;

void solve(int x,int y,int z,int ID){
	int val=mp[y],p=1; 
	if(x>=val){
		if(vis[y]!=ID){
			x+=val;
			vis[y]=ID;
		}
	}else p=-p;
	for(int i=1;i<=z;i++){
		y+=p;
		val=mp[y];
		if(x>=val){
			if(vis[y]!=ID){
				x+=val;
				vis[y]=ID;
			}
		}else p=-p;
	}
	cout<<x<<" ";
}

int find2(int x){
	int l=0,r=n,mid;
	while(l<r){
		mid=(l+r+1)>>1;
		if(X[mid]>x)r=mid-1;
		else l=mid; 
	}
	return l;
}

int find3(int x,int l,int r){
	int mid;
	while(l<r){
		mid=(l+r+1)>>1;
		if(mx[mid]<=x)l=mid;
		else r=mid-1;
	}
	return l;
}

int x[N],y[N],z[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	cin>>dlh>>T;
	while(T--){
		mp.clear();
		vis.clear();
		cin>>n>>Q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>X[i]; 
			mp[X[i]]=a[i];
		}
		int flag=1;
		for(int i=1;i<=Q;i++){
			cin>>x[i]>>y[i]>>z[i];
			if(y[i]>X[1])flag=0;
		}
		if(flag){
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+a[i];
				b[i]=a[i]-sum[i-1];
				mx[i]=max(mx[i-1],b[i]);
			}
			for(int i=1;i<=Q;i++){
				int st=1; 
				int ed=find2(y[i]+z[i]); 
				if(st>ed){
					cout<<x[i]<<" ";
					continue;
				}
				int t=find3(x[i],0,ed);
				cout<<x[i]+sum[t]-sum[st-1]<<" ";
			}
		}else{
			for(int i=1;i<=Q;i++)solve(x[i],y[i],z[i],i);
		}
		cout<<"\n";
	}

	return 0;
}
