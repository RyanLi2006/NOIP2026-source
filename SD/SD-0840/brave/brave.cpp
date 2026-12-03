//T2
#include<bits/stdc++.h>
using namespace std;
#define Ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define int long long
#define C 15<=c&&c<=17
#define Li 1<=c&&c<=9
int c,t,n,q,ans[500005],sum[500005],maxn;
vector<int>d;
struct node{
	int data,x;
}a[500005];
__inline void solve(){
	d.clear();
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i].data;
	for(int i=1;i<=n;i++){
		cin>>a[i].x;
		d.push_back(a[i].x);
		maxn=max(maxn,a[i].data);
		ans[i]=max(ans[i-1],a[i].data-sum[i-1]);
		sum[i]=sum[i-1]+a[i].data;
	}
	if(Li){
		int b,y,ti;
		while(q--){
			cin>>b>>y>>ti;
			int now=lower_bound(d.begin(),d.end(),y)-d.begin()+1;
			int l=now-1,r=now;
			if(ti<a[now].x-y||y>d[n-1]){
				cout<<b<<" ";
				continue;
			} 
			ti-=(a[now].x-y);
			if(ti==0){
				if(b>=a[r].data) b+=a[r].data;
				cout<<b<<" ";
				continue;
			}
			while(ti&&r<=n){
				int bef=b;
				while(r<=n){
					if(ti<(a[r].x-a[now].x)){
						ti=0;
						break;
					}
					ti-=(a[r].x-a[now].x);
					now=r;
					if(b>=a[r].data){
						b+=a[r].data;
						++r;
					}else{
						break;
					}
				}
				if(ti==0||r>n) break;
				while(l){
					if(ti<(a[now].x-a[l].x)){
						ti=0;
						break;
					}
					ti-=(a[now].x-a[l].x);
					now=l;
					if(b>=a[l].data){
						b+=a[l].data; 
						--l;
					}else{
						break;
					}
				}
				if(l==0||b==bef) break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		return ;
	}
	if(C){
		while(q--){
			int b,y,ti;
			cin>>b>>y>>ti;
			int fa=upper_bound(d.begin(),d.end(),y+ti)-d.begin();
			int dw=upper_bound(ans+1,ans+1+fa,b)-ans-1;
			cout<<b+sum[dw]<<" ";
		}
		cout<<"\n";
		return ;
	}
	int b,y,ti;
	while(q--){
		cin>>b>>y>>ti;
		int now=lower_bound(d.begin(),d.end(),y)-d.begin()+1;
		int l=now-1,r=now;
		if(ti<a[now].x-y||y>d[n-1]){
			cout<<b<<" ";
			continue;
		} 
		ti-=(a[now].x-y);
		if(ti==0){
			if(b>=a[r].data) b+=a[r].data;
			cout<<b<<" ";
			continue;
		}
		while(ti&&r<=n){
			int bef=b;
			while(r<=n){
				if(ti<(a[r].x-a[now].x)){
					ti=0;
					break;
				}
				ti-=(a[r].x-a[now].x);
				now=r;
				if(b>=a[r].data){
					b+=a[r].data;
					++r;
				}else{
					break;
				}
				if(b>=maxn) break;
			}
			if(ti==0||r>n) break;
			if(b>=maxn){
				int fa=upper_bound(d.begin(),d.end(),now+ti)-d.begin();
				b+=sum[fa]-sum[now];
				break;
			}
			while(l){
				if(ti<(a[now].x-a[l].x)){
					ti=0;
					break;
				}
				ti-=(a[now].x-a[l].x);
				now=l;
				if(b>=a[l].data){
					b+=a[l].data; 
					--l;
				}else{
					break;
				}
				if(b>=maxn) break;
			}
			if(l==0||b==bef) break;
			if(b>=maxn){
				int fa=lower_bound(d.begin(),d.end(),a[now].x-ti)-d.begin()+1;
				b+=sum[now-1]-sum[fa-1];
				break;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	Ios
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
