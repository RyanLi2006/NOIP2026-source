#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5,inf=1e18;
int n,q,a[N],x[N];
int cnt[N],sum[N];
void solve(){
	for(int i=1;i<=n;i++)	cnt[i]=0;
	int b,y,lim;
	cin>>b>>y>>lim;
	int l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1;
	int tim=x[r]-y;
	bool at=true;
	while(tim<=lim){
		if(at){
			if(r>n)	break;
			if(a[r]<=b){
				b+=a[r];
				tim+=x[r+1]-x[r];
				r++;
			}
			else{
				if(cnt[r])	break;
				cnt[r]++;
				tim+=x[r]-x[l];
				at=false;
			}
		}
		else{
			if(l<1)	break;
			if(a[l]<=b){
				b+=a[l];
				tim+=x[l]-x[l-1];
				l--;
			}
			else{
				if(cnt[l])	break;
				cnt[l]++;
				tim+=x[r]-x[l];
				at=true;
			}
		}
	}
	cout<<b;
	if(q)	cout<<" "; 
}
void brute_force(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)	cin>>a[i];
	for(int i=1;i<=n;i++)	cin>>x[i];
	x[0]=-inf,x[n+1]=inf;
	while(q--)	solve();
	cout<<"\n";
}
int cases;
void solve_B(){
	++cases;
	int b,y,lim;
	cin>>b>>y>>lim;
	int l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1;
	int tim=x[r]-y;
	bool at=true;
	while(tim<=lim&&b<30){
		if(at){
			if(r>n)	break;
			if(a[r]<=b){
				b+=a[r];
				tim+=x[r+1]-x[r];
				r++;
			}
			else{
				if(cnt[r]==cases){
					cout<<b<<" ";
					return;
				}
				cnt[r]=cases;
				tim+=x[r]-x[l];
				at=false;
			}
		}
		else{
			if(l<1)	break;
			if(a[l]<=b){
				b+=a[l];
				tim+=x[l]-x[l-1];
				l--;
			}
			else{
				if(cnt[l]==cases){
					cout<<b<<" ";
					return;
				}
				cnt[l]=cases;
				tim+=x[r]-x[l];
				at=true;
			}
		}
	}
	if(tim<=lim){
		if(at){
			int tmp=upper_bound(x+1,x+n+1,x[r]+lim-tim)-x-1;
			b+=sum[tmp]-sum[r-1]; 
		}
		else{
			int tmp=lower_bound(x+1,x+n+1,x[l]-(lim-tim))-x;
			b+=sum[l]-sum[tmp-1];
		}
	}
	cout<<b;
	if(q)	cout<<" ";
}
void spe_B(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)	cin>>a[i];
	for(int i=1;i<=n;i++)	cin>>x[i];
	x[0]=-inf,x[n+1]=inf;
	for(int i=1;i<=n;i++)	cnt[i]=0;
	for(int i=1;i<=n;i++)	sum[i]=sum[i-1]+a[i];
	while(q--)	solve_B();
	cout<<"\n";
}
int lestx[N];
void spe_C(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)	cin>>a[i];
	for(int i=1;i<=n;i++)	cin>>x[i];
	x[0]=-inf,x[n+1]=inf;
	for(int i=1;i<=n;i++)	sum[i]=sum[i-1]+a[i];
	lestx[1]=a[1];
	for(int i=2;i<=n;i++)	lestx[i]=max(lestx[i-1],a[i]-sum[i-1]);
	while(q--){
		int b,y,lim;
		cin>>b>>y>>lim;
		int lt=upper_bound(x+1,x+n+1,y+lim)-x-1; 
		int lp=upper_bound(lestx+1,lestx+n+1,b)-lestx-1;
		cout<<b+sum[min(lt,lp)];
		if(q)	cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(10<=c&&c<=12)	spe_B();
		else if(15<=c&&c<=17)	spe_C();
		else	brute_force();
	}
	return 0;
}
