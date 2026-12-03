#include<bits/stdc++.h>
#define ll long long
#define left gjhdsfgdhjgf
#define right jidgfhiurgh
using namespace std;
const int N=5e5+15;
int c,t;
int n,q;
ll x[N],a[N],b,y,r,sx[N],now,ans;
bool left,right,vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){//6e5
			ans=0;
			left=0;
			right=1;
			cin>>b>>y>>r;
			ans=b;
			now=lower_bound(x+1,x+1+n,y)-x;//now是初始的下一个
			if(now==n+1 || y+r<x[now]){
				cout<<b<<" ";
				continue;
			}
			if(now==1){
				for(int i=1;i<=n;i++){
					if(y+r<x[i]) break;
					if(ans<a[i]) break;
					ans+=a[i];
				}
				cout<<ans<<" ";
				continue;
			}
			r-=x[now]-y;
			ans+=a[now];
			while(r>0){
				if(left){
					if(r<x[now]-x[now-1]) break;
					r-=x[now]-x[now-1];
					if(ans>=a[now-1] && vis[now-1]==0){
						ans+=a[now-1];
						vis[now-1]=1;
					}
					else{
						left=0;
						right=1;
					}	
					now--;			
				}
				if(right){
					if(r<x[now+1]-x[now]) break;
					r-=x[now+1]-x[now];
					if(ans>=a[now+1]&&vis[now+1]==0){
						ans+=a[now+1];
						vis[now+1]==0;
					}
					else{
						left=1;
						right=0;	
					}
					now++;
				}
				if(now>n) break;
			}
			cout<<ans<<" ";
			
		}
		
	}
	
	return 0;
} 
