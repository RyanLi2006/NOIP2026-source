#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,r,a[500010],x[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			int left=1,right=n,swz=n+1;
			while(left<=right){
				int mid=(left+right)/2;
				if(x[mid]<y) left=mid+1;
				else right=mid-1,swz=mid;
			}
			if(swz==n+1){
				cout<<b;
				if(q!=0) cout<<" ";
				continue;
			}
			int nowl,nowr,flag,vis1=0,vis2=0,cs=1;
			if(b>=a[swz]){
				if(r<x[swz]-y){
					cout<<b;
					if(q!=0) cout<<" ";
					continue;
				}
				flag=1,nowl=swz-1,nowr=swz+1,b+=a[swz],r-=x[swz]-y,vis1=1;
			}
			else if(swz!=1&&b>=a[swz-1]){
				if(r<2*(x[swz]-y)+y-x[swz-1]){
					cout<<b;
					if(q!=0) cout<<" ";
					continue;
				}
				flag=0,nowl=swz-2,nowr=swz,b+=a[swz-1],r-=2*(x[swz]-y)+y-x[swz-1],vis2=1;
			}
			else{
				cout<<b;
				if(q!=0) cout<<" ";
				continue;
			}
			while(1){
				if(flag==1){
					vis1=0;
					while(nowr<=n&&b>=a[nowr]&&r>=0) r-=x[nowr]-x[nowr-1],b+=a[nowr++],vis1=1;
					if(cs==1) vis1=1,cs=0;
					if(r<0){
						cout<<b-a[nowr-1];
						if(q!=0) cout<<" ";
						break;
					}
					if(nowr>n){
						cout<<b;
						if(q!=0) cout<<" ";
						break;
					}
					flag=0;
					r-=x[nowr]-x[nowl+1];
					if(r<0){
						cout<<b;
						if(q!=0) cout<<" ";
						break;
					}
				}
				else{
					vis2=0;
					while(nowl>=1&&b>=a[nowl]&&r>=0) r-=x[nowl+1]-x[nowl],b+=a[nowl--],vis2=1;
					if(cs==1) vis2=1,cs=0;
					if(r<0){
						cout<<b-a[nowl+1];
						if(q!=0) cout<<" ";
						break;
					}
					if(nowl<1){
						cout<<b;
						if(q!=0) cout<<" ";
						break;
					}
					flag=1;
					r-=x[nowr-1]-x[nowl];
					if(r<0){
						cout<<b;
						if(q!=0) cout<<" ";
						break;
					}
				}
				if(vis1==0&&vis2==0){
					cout<<b;
					if(q!=0) cout<<" ";
					break;
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
