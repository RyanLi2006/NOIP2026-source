#include<bits/stdc++.h>
#define int long long
#define ll long long
using namespace std;
int c,t;
int n,q;
int k;
ll a[2000006];
ll b[2000006];
void solve(){
	cin>>n>>q;
//	k+=q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>b[i];
	}
	for(int i=1;i<=q;i++){
		int force,locate,rank;
		cin>>force>>locate>>rank;
		int s=lower_bound(b+1,b+n+1,locate)-b;
		int left=s-1,right=s;
		
		if(right>n){
			cout<<force<<" ";
			continue;
		}
		while(rank>0){
			bool out=0;
//			cout<<a[right]<<" "<<b[right]-locate<<" "<<right<<"\n";
			while(force>=a[right]&&rank>=b[right]-locate){
//				cout<<"******"<<right<<" "<<locate<<" "<<rank<<"\n";
				force+=a[right];
				rank-=b[right]-locate;
				locate=b[right];
				right++;
				if(right==n+1){
					out=1;break;
				}
			}
			rank-=b[right]-locate;
			locate=b[right];if(out||rank<=0) break;
			while(force>=a[left]&&rank>=locate-b[left]){
				force+=a[left];
				rank-=(locate-b[left]);
				locate=b[left];
				left--;
				if(left==0){
					out=1;
					break;
				}
			}
			if(out) break;
			rank-=(locate-b[left]);
			locate=b[left];
			if(a[right]>force) break;
		}
		cout<<force;
		if(i!=q) cout<<" ";
	}
//	cerr<<k<<"\n";
	if(t!=0) cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
//	cout<<c<<" "<<t<<"\n";
	while(t--){
//		cerr<<1<<"\n";
		solve();
	}
	return 0;
}
