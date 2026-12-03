#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t,n,q;
ll ans[500005];
struct node{
	ll x,y; // x:gong ji li;y:zuo biao
}a[500005];
bool operator<(node x,node y){
	return x.y<y.y;
}
int fnd(int x){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=l+r>>1;
		if(a[mid].y<x) l=mid;
		else r=mid;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		for(int i=1;i<=n;i++) cin>>a[i].y;
		sort(a+1,a+n+1);
		for(int i=1;i<=q;i++){
			ll b,t;
			int y;
			bool f=1;
			cin>>b>>y>>t;
			int l=fnd(y),r=l+1;
			while(l>=0&&r<=n+1){
				if(b<a[l].x&&b<a[r].x) break;
				if(f==1){
					if(r>=n+1) break;
					if(a[r].y-y>t) break;
					t-=a[r].y-y;
					y=a[r].y;
					if(a[r].x<=b) b+=a[r].x,r++;
					else f=0;
				}else{
					if(l<=0) break;
					if(y-a[l].y>t) break;
					t-=y-a[l].y;
					y=a[l].y;
					if(a[l].x<=b) b+=a[l].x,l--;
					else f=1;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
