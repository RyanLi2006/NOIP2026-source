#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll Q,T,n,q;
ll a[500005];
ll x[500005];
bool vis[500005];
ll b;
ll y;
ll r;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>Q>>T;
	while(T--){
		cin>>n>>q;
		//n:num of beasts
		//q:attempts
		for(int i=1;i<=n;i++){
			cin>>a[i];
			//attack
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			//destination 可以为负 
		}
		for(int i=1;i<=q;i++){
			memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;
			//b:每次挑战初始attack
			//y:初始destination 可以为负
			//r:可走步数
			ll c=lower_bound(x+1,x+1+n,y)-x;
			ll nowx=y;
			bool flag=1;
			while(r>0&&flag){
				if(c>n||c<1){
					flag=0;
				}
				while(r>0&&a[c]<=b&&flag){
					if(abs(x[c]-nowx)>r){
						r=0;
						break;
					}
					r-=abs(x[c]-nowx);
					if(!vis[c]){
						b+=a[c];
						vis[c]=1;	
					}
					nowx=x[c];
					c++;
					if(c>n){
						flag=0;
					}
				}
				if(r==0)break;
				r-=abs(x[c]-nowx);
				nowx=x[c];
				c--;
				if(c>n||c<1){
					flag=0;
				}
				while(r>0&&a[c]<=b&&flag){
					if(abs(x[c]-nowx)>r){
						r=0;
						break;
					}
					r-=abs(x[c]-nowx);
					if(!vis[c]){
						b+=a[c];
						vis[c]=1;	
					}
					nowx=x[c];
					c--;
					if(c<1){
						flag=0;
					}
				}
				if(r==0)break;
				r-=abs(x[c]-nowx);
				nowx=x[c];
				c++;
				if(c>n||c<1){
					flag=0;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
