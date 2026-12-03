#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e5+10;
const int INF=1e16;
int n,q,c;
int a[N],b[N];
int num[N],pre[N],d[N];
int x,y,t;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>b[i];
	if(c>=15 && c<=17){
		d[0]=pre[0]=0;
		for(int i=1;i<=n;i++){
			d[i]=d[i-1]+a[i];
			num[i]=a[i]-d[i-1];
			pre[i]=max(pre[i-1],num[i]);
		}	
		while(q--){
			cin>>x>>y>>t;
			int lst=upper_bound(b+1,b+n+1,y+t)-b-1;
			int lst2=upper_bound(pre+1,pre+n+1,x)-pre-1;
			cout<<d[min(lst,lst2)]+x<<" ";
		}
		cout<<"\n";
		return ;
	}
	if(c>=10 && c<=12){
		for(int i=1;i<=n;i++) num[i]=num[i-1]+a[i];
		while(q--){
			cin>>x>>y>>t;
			int l,r,oldl=-1,oldr=-1,now=y;
			l=r=lower_bound(b+1,b+n+1,now)-b;l--;
			while(t>=0){
				while(r<=n && b[r]-now<=t && x>=a[r]){
					x+=a[r];t-=(b[r]-now);
					now=b[r];r++;
					if(x>=30) {
						int lst=upper_bound(b+1,b+n+1,now+t)-b-1;
						x+=num[lst]-num[r-1];
						r=n+1;
					}
				}  
				if(r==n+1) break;
				t-=(b[r]-now);now=b[r];
				if(t<0) break;
				while(l>=1 && now-b[l]<=t && x>=a[l]){
					x+=a[l];t-=(now-b[l]);
					now=b[l];l--;
					if(x>=30) {
						int lst=lower_bound(b+1,b+n+1,now-t)-b;
						x+=num[l]-num[lst-1];
						l=0;
					}
				}
				if(l==0) break;
				t-=(now-b[l]);now=b[l];
				if(t<0) break;
				if(l==oldl && r==oldr) break;
				oldl=l;oldr=r;
			}
			cout<<x<<" ";
		}
		cout<<"\n";
		return ;
	}
	while(q--){
		cin>>x>>y>>t;
		int l,r,oldl=-1,oldr=-1,now=y;
		l=r=lower_bound(b+1,b+n+1,now)-b;l--;
		while(t>=0){
			while(r<=n && b[r]-now<=t && x>=a[r]){
				x+=a[r];t-=(b[r]-now);
				now=b[r];r++;
			}  
			if(r==n+1) break;
			t-=(b[r]-now);now=b[r];
			if(t<0) break;
			while(l>=1 && now-b[l]<=t && x>=a[l]){
				x+=a[l];t-=(now-b[l]);
				now=b[l];l--;
			}
			if(l==0) break;
			t-=(now-b[l]);now=b[l];
			if(t<0) break;
			if(l==oldl && r==oldr) break;
			oldl=l;oldr=r;
		}
		cout<<x<<" ";
	}
	cout<<"\n";
	return ;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T=1;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}