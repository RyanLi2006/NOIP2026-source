#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int c,t,n,q;
int a[N],x[N],pre[N];
int find(int d){
	int l=1,r=n;
	int res=n+1;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]>=d){
			res=mid;
			r=mid-1;
		} 
		else l=mid+1;
	}
	return res;
}
void solve(){
	while(t--){
		cin>>n>>q;
		for(int i=0;i<=n;i++)pre[i]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			int ind_r=find(y);
			int ind_l=ind_r-1;
			if(ind_r==n+1){
				cout<<b<<" ";
				continue;
			}
			bool flag=1;
			while(r){
				if(!flag)break;
				if(a[ind_r]>b&&a[ind_l]>b){
					cout<<b<<" ";
					break;
				}
				while(ind_r<=n&&b>=a[ind_r]){
					if(x[ind_r]-y>r){
						cout<<b<<" ";
						flag=0;
						break;
					}
					b+=a[ind_r];
					r-=(x[ind_r]-y);
					y=x[ind_r];
					ind_r++;
				}
				if(!flag)break;
				if(ind_r==n+1||ind_l==0){
					cout<<b<<" ";
					break;
				}		
				while(ind_l>=1&&b>=a[ind_l]){
					if(y-x[ind_l]>r){
						cout<<b<<" ";
						flag=0;
						break;
					}
					b+=a[ind_l];
					r-=(y-x[ind_l]);
					y=x[ind_l];
					ind_l--;
				}
				if(!flag)break;
				if(ind_r==n+1||ind_l==0){
					cout<<b<<" ";
					break;
				}			
			}
		} 
		cout<<"\n";
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	solve();
} 
