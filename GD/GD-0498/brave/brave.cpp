#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,r;
int a[500005];
int x[500005];
int sum[500005];
int fa[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c<=9){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			while(q--){
				cin>>b>>y>>r;
				stack<pair<int,int>>fr;
				queue<pair<int,int>>ba;
				for(int i=1;i<=n;i++){
					if(x[i]<y)fr.push({a[i],x[i]});
					if(x[i]>y)ba.push({a[i],x[i]});
				}
				bool face=1;
				while(true){
					if(fr.empty()&&ba.empty())break;
					if(fr.empty()&&b<ba.front().first)break;
					if(ba.empty()&&b<fr.top().first)break;
					if(!fr.empty()&&!ba.empty()){
						if(b<fr.top().first&&b<ba.front().first)break;
					}
					if(face==1){
						if(ba.empty())break;
						auto ret=ba.front();
						if(r<abs(y-ret.second)){
							break;
						}
						r-=abs(y-ret.second);
						y=ret.second;
						if(b>=ret.first){
							ba.pop();
							b+=ret.first;
						}
						else face=0;
					}
					else{
						if(fr.empty())break;
						auto ret=fr.top();
						if(r<abs(y-ret.second)){
							break;
						}
						r-=abs(y-ret.second);
						y=ret.second;
						if(b>=ret.first){
							fr.pop();
							b+=ret.first;
						}
						else face=1;
					}
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}
	if(15<=c&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+a[i];
				fa[i]=max(fa[i-1],a[i]-sum[i-1]);
			}
			while(q--){
				cin>>b>>y>>r;
				int ans1=upper_bound(fa+1,fa+n+1,b)-fa-1;
				int ans2=upper_bound(x+1,x+n+1,y+r)-x-1;
				cout<<b+sum[min(ans1,ans2)]<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
} 
