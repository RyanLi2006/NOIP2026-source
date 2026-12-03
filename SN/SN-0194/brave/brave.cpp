#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[500005],s[500005];
int x[500005];
int h[500005];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];x[n+1]=x[n+2]=2e9;x[0]=-2e9;
	for(int i=1;i<=q;i++){
		int b,y,t;cin>>b>>y>>t;
		int mid=lower_bound(x+1,x+1+n,y)-x;
		//1,mid-1  mid,n
		for(int j=1;j<mid;j++) h[j]=a[j]-(s[mid-1]-s[j]);
		for(int j=mid;j<=n;j++) h[j]=a[j]-(s[j-1]-s[mid-1]);
		int L=mid,R=mid-1;
		while(t>0){
			int lstl=L,lstr=R;
//			cout<<"debug:"<<mid<<' '<<L<<' '<<R<<' '<<t<<endl;
			int r=R;
			while(r<n&&b+s[mid-1]-s[L-1]>=h[r+1]) r++;
			if(t>=x[r]-y) t-=(x[r+1]-y)*2,R=r;
			else {
				r=upper_bound(x+1,x+1+n,y+t)-x-1;
				R=max(r,R);
				break;
			}
			if(R==n) break;
			if(t<=0) break;
			int l=L;
			while(l>1&&b+s[R]-s[mid-1]>=h[l-1]) l--;
			if(t>=y-x[l]) t-=(y-x[l-1])*2,L=l;
			else{
				l=lower_bound(x+1,x+1+n,y-t)-x;
				L=min(L,l);
				break;
			}
			if(L==1) break;
			if(L==lstl&&R==lstr) break;
		}
		cout<<s[R]-s[L-1]+b;if(i<q) cout<<' ';
	}
	cout<<'\n';
}
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];x[n+1]=x[n+2]=2e9;
	for(int i=1;i<=n;i++) h[i]=a[i]-s[i-1],h[i]=max(h[i],h[i-1]);
	for(int i=1;i<=q;i++){
		int b,y,t;cin>>b>>y>>t;
		int r1=upper_bound(x+1,x+1+n,y+t)-x-1;
		int r2=upper_bound(h+1,h+1+n,b)-h-1;
		cout<<s[min(r1,r2)]+b;if(i<q) cout<<' ';
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;cin>>C>>T;
	if(C<=14||C>=18) while(T--) solve();
	else while(T--) solve1();
	return 0;
}
