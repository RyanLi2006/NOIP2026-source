#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=5e5+100;
ll a[MAXN],x[MAXN];
bool vis[MAXN];
int n,q;
int c,t;
ll r;
int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		ll b,y,r;
		for(int i=1;i<=q;i++){
			for(int i=0;i<n;i++){
				vis[i]=false;
			}
			cin>>b>>y>>r;
			int nd=0;
			for(int i=0;i<n;i++){
				if(x[i]>y){
					nd=i;
					break;
				}
			}
			int way=1;
			ll cnt=0;
			while(r>0 && cnt<n){
				if(r-abs(x[nd]-y)<0)break;
				r-=abs(x[nd]-y);
				y=x[nd];
				if(cnt==n-nd-1&&a[nd]>b)break;
				if(a[nd] <= b && vis[nd] == false){
					b+=a[nd];
					vis[nd]=true;
					cnt++;
				}else if(a[nd]>b||nd==0||nd==n-1){
					way*=-1;
				}
				nd+=way;
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}