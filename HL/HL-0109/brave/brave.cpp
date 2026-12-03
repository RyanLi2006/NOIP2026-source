#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
long long c,t,n,q,a[N],x[N],k[N];
bool vis[N],flag;
void solve(){
	cin>>n>>q;
	memset(vis,0,sizeof vis);
	flag=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		vis[x[i]]=1;
		k[x[i]]=a[i];
	}
	while(q--){
		long long b,y,r;
		cin>>b>>y>>r;
		flag=0;
		while(r--){
			if(flag==0) y++;
			else y--;
			if(y>x[n]) break;
			if(vis[y]==1){
				if(b>=k[y]){
					b+=k[y];
					vis[y]=0;
				}else{
					flag=1;
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
