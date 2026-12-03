#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5e5+7;
ll n,m,cnt,tx,a[N],x[N],b,y,r,vis[N];
int ans;
bool f;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	ll i,j,t;
	cin>>tx>>t;
	while(t--){
		cin>>n>>m;
		for(i=1;i<=n;i++){
			cin>>a[i];
		}
		for(i=1;i<=n;i++){
			cin>>x[i];
		}
		for(i=1;i<=m;i++){
			memset(vis,0,sizeof(vis));
			f=0;
			int cn=n+1,fx=1,ro,fi,se;
			cin>>b>>y>>r;
			for(j=1;j<=n;j++){
				if(x[j]>y){
					cn=j;
					break;
				}
			}
			ro=r;
			for(j=1;j<=ro;j++){
				if(cn==n+1&&fx==1||cn==0&&fx==0){
					cout<<b<<" ";
					break;
				}
				if(fx==1){
					r-=(x[cn]-y);
					if(r<0){
						cout<<b<<" ";
						break;
					}
					if(b>=a[cn]&&vis[cn]==0){
						y=x[cn];
						b+=a[cn];
						vis[cn]=1;
						cn++;
					}else{
						if(b<a[cn]){
							y=x[cn];
							fx=0;
							fi=cn;
							cn--;
						}else{
							y=x[cn];
							cn++;
						}
					}
				}else{
					r-=(y-x[cn]);
					if(r<0){
						cout<<b<<" ";
						break;
					}
					if(b>=a[cn]&&vis[cn]==0){
						y=x[cn];
						b+=a[cn];
						vis[cn]=1;
						cn--;
					}else{
						if(b<a[cn]){
							y=x[cn];
							fx=1;
							se=cn;
							cn++;
						}else{
							y=x[cn];
							cn--;
						}
					}
				}
				if(fi-se==1){
					cout<<b<<" ";
					break;
				}
				if(r==0){
					cout<<b<<" ";
					break;
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
