#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+10;
int q,n,a[N],x[N];

inline void solve(){
	cin>>n>>q;
	
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int ll=1,rr=n,mid;
		while(ll<=rr){
			mid=ll+rr>>1;
			if(x[mid]<y)ll=mid+1;
			else rr=mid-1;
		}
		rr=ll;
		ll--;
		bool flag=true;
		while(r>0){
			if((rr==n+1&&flag)||(ll==0&&!flag)){
				break;
			}
			if(a[ll]>b&&a[rr]>b){
				break;
			}
			if(flag){
				r-=(x[rr]-y);
				if(r<0)break; 
				y=x[rr];
				if(a[rr]>b){
					flag=false;
				}
				else b+=a[rr],rr++;
			}
			else{
				r-=(y-x[ll]);
				if(r<0)break;
				y=x[ll];
				if(a[ll]>b){
					flag=true;
				}
				else b+=a[ll],ll--;
			}
		}
		cout<<b<<' '; 
	}
	cout<<'\n';
	return ;
}

signed main(){
	cin.tie(nullptr)->ios::sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--)solve();

	return 0;
}
