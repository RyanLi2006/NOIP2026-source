#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5*1e5+5;
int a[N],x[N],n,q,sum[N];
int first_fd(int pl){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]<=pl)l=mid+1,ans=mid;
		else r=mid-1;
	}
	return ans;
}
int getans(int b,int y,int ti){
	int l=first_fd(y)+1,ans=0,r=l;
	bool di=1;
	if(x[l]-y>ti&&y-x[l-1]>ti)return b;
	if((a[l]>b&&l-1==0))return b;
	if(a[l]>b&&a[l-1]>b)return b;
	if(a[l]>b||x[l]-y>ti)di=0,l--,r=l,y=x[l],ti-=y-x[l];
	else y=l,ti-=x[max((int)1,min(n,l))]-y;
	while(ti&&(l>1||r<n)){
		if(di){
			if(r==n)break;
			int mh=r;
			while(mh<=n){
				mh++;
				if(b+sum[mh-1]-sum[l-1]<a[mh])
					break;
			}
			int temp=r;
			r=mh-1;
			if(x[r]-y>=ti){
				return b+sum[first_fd(y+ti)]-sum[l-1];
			}
			if(r==temp)break;
			ti-=x[min(n,mh)]-y;
			y=x[min(n,mh)];
			di=0;
		}else{
			if(l==1)break;
			int mh=l;
			while(mh>=1){
				mh--;
				if(b+sum[r]-sum[mh]<a[mh])break;
			}
			int temp=l;
			l=mh+1;
			if(y-x[l]>=ti){
				return b-sum[first_fd(y-ti)]+sum[r];
			}
			if(l==temp)break;
			ti-=(y-x[max((int)1,mh)]);
			y=x[max((int)1,mh)];
		//	cout<<"*"<<'\n';
			di=1;
		}
		di=!di;
	}
//	cout<<"ans=";
	return b+sum[r]-sum[l-1];
}
void solve(){
	cin>>n>>q;
	sum[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		cout<<getans(b,y,r)<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T,C;
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
} 
