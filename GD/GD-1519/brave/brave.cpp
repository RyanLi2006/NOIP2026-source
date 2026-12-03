#include<iostream>
#include<algorithm>
#define int long long
#define N 500010
using namespace std;
int c,tt,n,q,mx,a[N],x[N],pre[N],g[N];
int solve1(int b,int y,int t){
	int r=upper_bound(x+1,x+n+1,y)-x;
	int l=r-1;
	bool dir=true;
	while(t&&(l>=1||r<=n)){
		if(a[r]>b&&a[l]>b)return b;
		if(b>=mx){
			if(dir){
				int p=upper_bound(x+1,x+n+1,y+t)-x-1;
				return b+pre[p]-pre[r-1];
			}else{
				int p=lower_bound(x+1,x+n+1,y-t)-x;
				return b+pre[l]-pre[p-1];
			}
		}
		if(dir){
			if(r>n||x[r]-y>t)return b;
			t-=x[r]-y;
			y=x[r];
			if(b>=a[r])b+=a[r++];
			else dir=false;
		}else{
			if(l<1||y-x[l]>t)return b;
			t-=y-x[l];
			y=x[l];
			if(b>=a[l])b+=a[l--];
			else dir=true;
		}
	}
	return b;
}
int solve2(int b,int y,int t){
	int p1=upper_bound(x+1,x+n+1,y+t)-x-1,p2=upper_bound(g+1,g+n+1,b)-g-1;
	int p=min(p1,p2);
	return b+pre[p];
}
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);
	cin>>c>>tt;
	while(tt--){
		cin>>n>>q;mx=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];mx=max(mx,a[i]);pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c<15||c>17){
			for(int i=1,b,y,t;i<=q;i++){
				cin>>b>>y>>t;
				cout<<solve1(b,y,t)<<" ";
			}
		}else{
			for(int i=1;i<=n;i++){
				g[i]=max(g[i-1],a[i]-pre[i-1]);
			}
			for(int i=1,b,y,t;i<=q;i++){
				cin>>b>>y>>t;
				cout<<solve2(b,y,t)<<" ";
			}
		}
		cout<<'\n';
	}
	return 0;
}
