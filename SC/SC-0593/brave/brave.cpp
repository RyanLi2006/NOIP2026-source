#include<bits/stdc++.h>
using namespace std;
int a[500010];
int x[500010];
int vis[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int tt;
	cin>>tt;
	while(tt--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			int l=1,r=n;
			if(y>x[r]) {cout<<b<<"\n";break;}
			while(l<r){
				int mid=(l+r)/2;
				if(y>x[mid]) l=mid+1;
				else r=mid;
			}
			t-=(x[l]-y);
			if(t==0) cout<<(b>=a[r]?b+a[r]:b)<<"\n";
			else if(t<0) {cout<<b<<"\n";break;}
			bool flag=1;
			if(b>=a[r]) b+=a[r],vis[r]=1;
			else flag=!flag;
			while(t>0&&(flag==0||r<n)&&(flag==1||r>1)){
				if(flag==1){
					r++;
					t-=(x[r]-x[r-1]);
					if(vis[r]) continue;
					if(t<0) break;
					if(b>=a[r]) b+=a[r];
					else flag=!flag;
				}else{
					r--;
					t-=(x[r-1]-x[r]);
					if(vis[r]) continue;
					if(t<0) break;
					if(b>=a[r]) b+=a[r];
					else flag=!flag;
				}
			}
			cout<<b<<"\n";
			memset(vis,0,sizeof vis);
		}
	}
	return 0;
}