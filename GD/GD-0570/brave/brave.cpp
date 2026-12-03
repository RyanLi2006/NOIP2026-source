#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
typedef long long ll;
int c,t;
int n,q;bool ward;int now,l_bound,r_bound;
int a[N];ll dist[N],x[N];
ll b;ll times;ll y;

ll distance(int x,int y){  
	return dist[y]-dist[x];
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			dist[i]=x[i]-x[i-1];
		}
		dist[1]=0;
		for(int i=2;i<=n;i++){
			dist[i]+=dist[i-1];
		}
		while(q--){
			cin>>b>>y>>times;
			int l=1,r=n;
			while(l<r){
				int mid=(l+r)>>1;
				if(x[mid]>=y){
					r=mid;
				}
				else{
					l=mid+1;
				}
			}
			now=l,l_bound=l-1,r_bound=l,ward=true;
			if(times<x[l]-y||y>x[n]){
				cout<<b<<" ";
				continue;
			}
			times-=x[l]-y;
			if(c>=15&&c<=17){
				while(times>=0){
				if(ward&&r_bound>n){
					break;
				}
				if(!ward){
					break;
				}
				if(a[now]<=b){
					b+=a[now];
					if(ward){
						r_bound++;
						int last=now;
						now=r_bound;
						times-=distance(last,now);
					}
				}
				else{
					if(ward){
						int last=now;
						now=l_bound;
						times-=distance(now,last);
						ward=false;
					}
				}
			}
			cout<<b<<" ";
			}
			while(times>=0){
				if(ward&&r_bound>n){
					break;
				}
				if(!ward&&l_bound<1){
					break;
				}
				if(a[now]<=b){
					b+=a[now];
					if(ward){
						r_bound++;
						int last=now;
						now=r_bound;
						times-=distance(last,now);
					}
					else{
						l_bound--;
						int last=now;
						now=l_bound;
						times-=distance(now,last);
					}
				}
				else{
					if(ward){
						int last=now;
						now=l_bound;
						times-=distance(now,last);
						ward=false;
					}
					else{
						int last=now;
						now=r_bound;
						times-=distance(last,now);
						ward=true;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
