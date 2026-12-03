#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+10;
int a[N],x[N],vis[N],vis2[N];
ll c[N],sum[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=1;i<=n;i++){
				vis[i]=0;
				vis2[i]=-0x3f3f3f3f;
			}
			ll b,t;
			int y;
			cin>>b>>y>>t;
			if(x[n]<y){
				cout<<b<<' ';
				continue;
			}
			int l=1,r=n;
			while(l<r){
				int mid=(l+r)/2;
				if(x[mid]>y){
					r=mid;
				}else{
					l=mid+1;
				}
			}
//				cout<<l<<' ';
			if(t<x[r]-y){
				cout<<b<<' ';
				continue;
			}
			t-=x[r]-y;
			y=r;
			int flag=1;
			while(t>=0){
//					cout<<y<<' ';
				if(y<1||y>n){
					break;
				}
				if(vis[y]==0){
					if(b>=a[y]){
						b+=a[y];
						vis[y]=1;
					}else{
						flag=-flag;
						if(vis2[y]==b){
							break;
						}else{
							vis2[y]=b;
						}
					}
				}
				if(flag==1){
					y++;
					t-=x[y]-x[y-1];
				}else{
					y--;
					t-=x[y+1]-x[y];
				}
			}
			cout<<b<<' ';
//				cout<<'\n';
		}
		cout<<'\n';
	}
	return 0;
}
