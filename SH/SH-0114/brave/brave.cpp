#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e6+5;
int n,q;
struct node{
	ll a,x;
}pt[N];
ll need[N],s[N];
ll fidx(ll aim){
	ll ret=0,l=1,r=n;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(pt[mid].x<=aim){
			ret=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return ret;
}
ll fida(ll aim){
	ll ret=0,l=1,r=n;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(need[mid]<=aim){
			ret=mid;
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return ret;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	int c,t; cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>pt[i].a;
			s[i]=s[i-1]+pt[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>pt[i].x;
		}
		for(int i=1;i<=n;i++){
			need[i]=max(need[i-1],pt[i].a-s[i-1]);
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			if(c>=15){
				ll idx1=fidx(y+r);
				ll idx2=fida(b);
				cout<<b+s[min(idx1,idx2)]<<' ';
				continue;
			}
			vector<ll>vis(n+1,0);
			bool ch=1;
			int nowl=0,nowr=n+1;
			for(int i=1;i<=n;i++){
				if(pt[i].x<y) nowl=i;
				else nowr=min(nowr,i);
			}
			while(1){
				if(ch){
					if(nowr>n||r<pt[nowr].x-y) break;
					r-=pt[nowr].x-y;
					y=pt[nowr].x;
					if(b>=pt[nowr].a){
						b+=pt[nowr].a;
						nowr++;
					}else{
						if(vis[nowr]==b) break;
						vis[nowr]=b;
						ch=0;
					}
				}else{
					if(nowl<1||r<y-pt[nowl].x) break;
					r-=y-pt[nowl].x;
					y=pt[nowl].x;
					if(b>=pt[nowl].a){
						b+=pt[nowl].a;
						nowl--;
					}else{
						if(vis[nowr]==b) break;
						vis[nowr]=b;
						ch=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
