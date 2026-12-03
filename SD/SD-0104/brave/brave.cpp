#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
const int N=5e5+5;
int C,T,n,x,y,z,q;
int a[N],b[N],s[N],d[N];
void solve1(){
	vector<pii> vec;
	int mx=-1e18; 
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
		d[i]=a[i]-s[i-1];
		if(d[i]>mx) vec.push_back({d[i],i}),mx=d[i];
	}
	while(q--){
		cin>>x>>y>>z;
//		cout<<x<<" "<<y<<" "<<z<<'\n';
		int l=0,r=n,ans;
		while(l<r){
			int mid=l+r+1>>1;
			if(y+z>=b[mid]) l=mid;
			else r=mid-1;
		} 
		ans=l;//能过l 
		l=-1,r=vec.size()-1;
		while(l<r){
			int mid=l+r+1>>1;
			if(x>=vec[mid].fi) l=mid;
			else r=mid-1;
		}
		if(l==vec.size()-1){
			ans=min(ans,n);
			cout<<x+s[ans];
			if(q!=0) cout<<' ';
			continue;
		}
		if(l==-1||ans==0){
			cout<<x;
			if(q!=0) cout<<' ';
			continue; 
		}
		ans=min(ans,vec[l+1].se-1);
		cout<<x+s[ans];
		if(q!=0) cout<<' ';
	}
	cout<<'\n';
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];//,s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>b[i];
	if(C>=15&&C<=17){
		solve1();
		return; 
	}
	while(q--){
		cin>>x>>y>>z;//起始攻击力，起始坐标，挑战时长 
		int tmp=upper_bound(b+1,b+n+1,y)-b;
		if(tmp>n){
			cout<<x;
			if(q!=0) cout<<' ';
			continue;
		}
		int l=tmp-1,r=tmp,f=0,ans=x,res=0;
		bool flag=0;
		res+=b[r]-y;
		if(res>z){
			cout<<ans;
			if(q!=0) cout<<' ';
			continue;
		}
		while(1){
			flag=0;
			if(f==0){
				if(res>z){
					cout<<ans;
					if(q!=0) cout<<' ';
					break;
				}
				int i;
				for(i=r;i<=n;i++){
					if(res>z){
						cout<<ans;
						if(q!=0) cout<<' ';
						break;
					}
					if(ans>=a[i]){
						ans+=a[i];
						if(i<n) res+=b[i+1]-b[i];
					}
					else break;
				}
				if(i==n+1){
					cout<<ans;
					if(q!=0) cout<<' ';
					break;
				}
				if(r<i) r=i,flag=1;
				if(res>z){
					break;
				}
//				cout<<r<<" ";
				res+=b[r]-b[l];
				f=1;
			}
			if(f==1){
				if(res>z){
					cout<<ans;
					if(q!=0) cout<<' ';
					break;
				}
				int i;
				for(i=l;i;i--){
					if(res>z){
						cout<<ans;
						if(q!=0) cout<<' ';
						break;
					}
					if(ans>=a[i]){
						ans+=a[i];
						if(i>1) res+=b[i]-b[i-1];
					}
					else break;
				}
				if(i==0){
					cout<<ans;
					if(q!=0) cout<<' ';
					break;
				}
				if(l>i) l=i,flag=1;
				if(res>z){
					break;
				}
//				cout<<l<<" ";
				res+=b[r]-b[l];
				f=0;
			}
			if(flag==0){
				cout<<ans;
				if(q!=0) cout<<' ';
				break;
			}
		}
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--) solve(); 
	return 0;
}
/*
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
