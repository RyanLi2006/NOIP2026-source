#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int C,T,n,Q,b,y,r;
int a[N],x[N],fl[N];
int dfs(int m,int d,int t,bool flag){
	if(flag==1){
		int l=0;
		int r=n+1;
		while(l+1<r){
			int mid=(l+r)/2;
			if(x[mid]>d&&fl[mid]==0)r=mid;
			else l=mid;
		}
		t=t-(x[r]-d);
		if(t<0)return m;
		d=x[r];
		if(m>=a[r]){
			m+=a[r];
			fl[r]=1;
		}
		else flag=0;
	}else {
		int l=0;
		int r=n+1;
		while(l+1<r){
			int mid=(l+r)/2;
			if(x[mid]<d&&fl[mid]==0)l=mid;
			else r=mid;
		}
		t=t-(d-x[l]);
		if(t<0)return m;
		d=x[l];
		if(m>=a[l]){
			m+=a[l];
			fl[l]=1;
		}
		else flag=1;
	}
	return dfs(m,d,t,flag);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e18;
		x[n+1]=1e18;
		while(Q--){
			for(int i=1;i<=n;i++)fl[i]=0;
			cin>>b>>y>>r;
			cout<<dfs(b,y,r,1)<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
