#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
typedef long long ll;
ll fi[N];
int c,n,t,q;
ll x[N];
ll b[N];
struct aa{
	ll w;
	ll ip;
	bool bd;
}id[N];
bool vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>fi[i];
			vis[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=1;i<=n;i++){
				vis[i]=0;
			}
			ll y,f,r;
			cin>>f>>y>>r;
			//cout<<"??"<<endl;
			int now=1;
			for(int i=1;i<=n;i++){
				now=i;
				if(x[i]>y){
					break;
				}
			}
			if(x[now]<y){
				now++;
			}
			int op=1,last=0;
			//cout<<"now="<<now<<endl;
			while(1){
				bool ok=0;
				for(int i=1;i<=n;i++){
					if(!vis[i]) ok=1;
				}
				if(ok==0) break;
				//cout<<"now="<<now<<endl;
				//ÊÇ·ñ±»·ÃÎÊ 
				if(now<=0||now>n){
					break;
				}
				ll cost=0;
				if(op==1){
					while(vis[now]&&now<=n){
						r-=abs(x[now]-y);
						y=x[now];
						now++;
					}
				}
				else{
					while(vis[now]&&now>=1){
						
						r-=abs(x[now]-y);
						y=x[now];
						now--;
					}
				}
				if(now<=0||now>n){
					break;
				}
				if(f<fi[last]&&f<fi[now]) break;
				//cout<<"x[now]="<<x[now]<<"now="<<now<<endl;
				cost=abs(x[now]-y);
				//cout<<"cost="<<cost<<endl;
				if(cost>r){
					break;
				}
				if(cost<=r){
					if(f>=fi[now]){
						f+=fi[now];
						vis[now]=1;
						r-=cost;
						y=x[now];
						//cout<<"y="<<y<<endl;
						if(op==1) now++;
						else now--;
					}
					else{
						last=now;
						if(op==1) op=0;
						else op=1;
						r-=cost;
						y=x[now];
						if(op==1) now++;
						else now--;
					}
				}
			}
			cout<<f<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
