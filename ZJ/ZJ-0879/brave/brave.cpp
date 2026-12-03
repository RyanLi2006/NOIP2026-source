#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m;
int a[500010],x[500010];
struct node{int x,y;};
int get_loc(int lc){
	int l=1,r=n,ans=0;
	if(lc<x[1])return 0;
	if(lc>x[n])return n;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]<lc)ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
signed main(){
	int i,j;
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(i=1;i<=n;i++)cin>>a[i];
		for(i=1;i<=n;i++)cin>>x[i];
		for(i=1;i<=m;i++){
			int b,y,r,fx=1;cin>>b>>y>>r;
			stack<node>st_l,st_r;
			int loc=get_loc(y);
			for(j=1;j<=loc;j++)st_l.push({a[j],x[j]});
			for(j=n;j>loc;j--)st_r.push({a[j],x[j]});
			while(true){
				if(fx==1){
					if(st_r.empty())break;
					node d_r=st_r.top();
					if(r<(d_r.y-y))break;
					r-=(d_r.y-y);y=d_r.y;
					if(b>=d_r.x){
						st_r.pop();
						b+=d_r.x;
						continue;
					}fx=-fx;
					if(st_l.empty())break;
					node d_l=st_l.top();
					if(r<(y-d_l.y))break;
					r-=(y-d_l.y);y=d_l.y;
					if(b>=d_l.x){
						st_l.pop();
						b+=d_l.x;
						continue;
					}
					break;
				}else{
					if(st_l.empty())break;
					node d_l=st_l.top();
					if(r<(y-d_l.y))break;
					r-=(y-d_l.y);y=d_l.y;
					if(b>=d_l.x){
						st_l.pop();
						b+=d_l.x;
						continue;
					}fx=-fx;
					if(st_r.empty())break;
					node d_r=st_r.top();
					if(r<(d_r.y-y))break;
					r-=(d_r.y-y);y=d_r.y;
					if(b>=d_r.x){
						st_r.pop();
						b+=d_r.x;
						continue;
					}
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

