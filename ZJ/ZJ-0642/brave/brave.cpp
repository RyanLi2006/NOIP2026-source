#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c;
int n,q;
int x[N],a[N];
bool vis[N];
bool lose[N];
void solve1(){
	int atk,pos,tim;
	int l=1,r=n;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		for(int i=1;i<=n;i++) vis[i]=lose[i]=0;
		bool dir=1;
		cin>>atk>>pos>>tim;
		while(tim>=0){
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(x[mid]>pos) r=mid-1;
				else l=mid+1;
			}
//			cout<<l<<" ";
			int idx=0;
			if(dir){
				for(int i=l;i<=n;i++){
					if(!vis[i]){
						idx=i;
						break;
					}
				}
			}
			else{
				if(x[l-1]==pos) l-=2;
				else l-=1;
				for(int i=l;i>=1;i--){
					if(!vis[i]){
						idx=i;
						break;
					}
				}
			}
			if(idx==0) break;
			tim-=abs(pos-x[idx]);
			if(tim<0) break;
//			cout<<pos<<"--->"<<x[idx]<<"   ";
			pos=x[idx];
//			cout<<idx<<" ";
//			cout<<pos<<" ";
			if(atk>=a[idx]){
//				cout<<"win: "<<atk<<"+"<<a[idx]<<"\n";
				atk+=a[idx];
				vis[idx]=1;
			}
			else{
				dir^=1;
//				cout<<"lose\n";
				if(lose[idx]) break;
				lose[idx]=1;
			}
		}
//		cout<<atk<<"\n";
		cout<<atk<<" ";
	}
	cout<<"\n";
}
void solve2(){
	cin>>n>>q;
	vector<int> can(n+1,0);
	vector<int> pre(n+1,0);
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++){
		can[i]=max(a[i]-pre[i-1],can[i-1]);
		pre[i]=a[i]+pre[i-1];
	}
//	cout<<"can: ";for(int i=1;i<=n;i++) cout<<can[i]<<" ";cout<<"\n";
//	cout<<"pre: ";for(int i=1;i<=n;i++) cout<<pre[i]<<" ";cout<<"\n";
	while(q--){
		int atk,pos,tim;
		cin>>atk>>pos>>tim;
		int maxr=pos+tim;
		int l=1,r=n;
		while(l<=r){
			int mid=(l+r)>>1;
			if(x[mid]>maxr) r=mid-1;
			else l=mid+1;
		}
		r=l-1,l=1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(can[mid]>atk) r=mid-1;
			else l=mid+1;
		}
		int ans=pre[l-1]+atk;
		cout<<ans<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin>>c>>T;
	while(T--){
		if(c>=15&&c<=17) solve2();
		else solve1();
	}
	return 0;
}