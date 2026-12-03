#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+6;
int tmp[N],a[N],x[N],n,q,c,t;
int solve(int e,int now,int tim){
	int l=1,r=n,st=n+1,lst1=0,lst2=0;
	for(int i=1;i<=n;i++){
		tmp[i]=a[i];
	}
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]<now){
			l=mid+1;
		}
		else{
			st=mid;
			r=mid-1;
		}
	}
	if(st==n+1){
		return e;
	}
	tim-=(x[st]-now);
	if(tim<0){
		return e;
	}
	for(int j=1;j<=n;j++){
		if(j%2==1){
			for(int i=st;i<=n;i++){
				if(e>=tmp[i]){
					e+=tmp[i];
					tmp[i]=0;
					if(i==n)return e;
					tim-=(x[i+1]-x[i]);
					if(tim<0)return e;
				}
				else{
					if(lst1==i)return e;
					lst1=i;
					st=i-1;
					break;
				}
			}
			tim-=(x[st+1]-x[st]);
			if(tim<0)break;
		}
		else{
			for(int i=st;i>=1;i--){
				if(e>=tmp[i]){
					e+=tmp[i];
					tmp[i]=0;
					if(i==1)return e;
					tim-=(x[i+1]-x[i]);
					if(tim<0)return e;
				}
				else{
					if(lst2==i)return e;
					lst2=i;
					st=i+1;
					break;
				}
			}
			tim-=(x[st]-x[st-1]);
			if(tim<0)break;
		}	
	}
	return e;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}