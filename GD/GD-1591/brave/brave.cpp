#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int val,y,time;
			cin>>val>>y>>time;
			if(y>x[n]){
				cout<<val<<" ";
				continue;
			}
			if(y==x[n]){
				cout<<val+a[n]<<" ";
				continue;
			}
			auto tt=lower_bound(x+1,x+n+1,y)-x;
			if(x[tt]-y>time){
				cout<<val<<" ";
				continue;
			}
			int flg,L,R,cnt=0;
			if(a[tt]>val){
				if(a[tt-1]>val){
					cout<<val<<" ";
					continue;
				}else{
					if(time<(y-x[tt-1])+(x[tt]-y)){
						cout<<val<<" ";
						continue;
					}
					flg=-1;
					val+=a[tt-1];
					time-=(y-x[tt-1])+2*(x[tt]-y);
					y=x[tt-1];
					L=R=tt-1;
				}
			}else{
				if(time<(x[tt]-y)){
					cout<<val<<" ";
					continue;
				}
				flg=1;
				val+=a[tt];
				time-=(x[tt]-y);
				y=x[tt];
				L=R=tt;
			}
			while(((1<L&&flg<0)||(R<n&&flg>0))&&time>0){
				if(cnt>=2)break;
				if(flg>0){
					int l=R+1;
					if(val<a[l]){
						cnt++;
						flg=-1;
						continue;
					}
					while(l<=n&&val>=a[l]&&time>=x[l]-y){
						val+=a[l];
						time-=x[l]-y;
						y=x[l];
						l++;
					}
					R=l;
					if(l==n)break;
					if(time<x[l]-x[l-1])break;
					flg=-1;
				}else{
					int l=L-1;
					if(val<a[l]){
						cnt++;
						flg=1;
						continue;
					}
					while(1<=l&&val>=a[l]&&time>=y-x[l]){
						val+=a[l];
						time-=y-x[l];
						y=x[l];
						l--;
					}
					L=l;
					if(l==1)continue;
					if(time<x[l+1]-x[l])break;
					flg=1;
				}
			}
			cout<<val<<" ";
		}
		cout<<"\n";
	}
}
