#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5, inf=1e18;
int T, n, q, a[N], p[N], s1[N], s2[N], sl[20][N], sr[20][N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	// int sum=1;
	// for(int i=1; i<=1e8; i++)sum=sum*i%998244353;
	// cout<<sum<<endl;
	// exit(0);
	cin>>T>>T;
	for(int idt=1; idt<=T; idt++){
		cin>>n>>q;
		int mx=0;
		for(int i=1; i<=n; i++)cin>>a[i],mx=max(mx,a[i]);
		for(int i=1; i<=n; i++)cin>>p[i];
		// if(idt==99565){
		// 	cout<<n<<' '<<q<<'\n';
		// 	for(int i=1; i<=n; i++)cout<<a[i]<<' ';
		// 	cout<<'\n';
		// 	for(int i=1; i<=n; i++)cout<<p[i]<<' ';
		// 	cout<<'\n';
		// }
		p[0]=-inf, p[n+1]=inf;
		for(int i=1; i<=n; i++)s1[i]=s1[i-1]+a[i];
		s2[n+1]=0;
		for(int i=n; i; i--)s2[i]=s2[i+1]+a[i];
		for(int i=1; i<=n; i++){
			sl[0][i]=a[i]-s1[i-1];
			sr[0][i]=a[i]-s2[i+1];
		}
		for(int i=1; i<=18; i++)for(int j=1; j+(1<<i)-1<=n; j++){
			sl[i][j]=max(sl[i-1][j],sl[i-1][j+(1<<i-1)]);
			sr[i][j]=max(sr[i-1][j],sr[i-1][j+(1<<i-1)]);
		}
		while(q--){
			int b, x, t;
			cin>>b>>x>>t;
			// if(idt==99565){
			// 	cout<<b<<' '<<x<<' '<<t<<'\n';
			// }
			int l=lower_bound(p+1,p+1+n,x)-p-1, r=l+1, op=0, flg=0, bg=x;
			while(t>0){
				if(!op){
					if(flg&&b-s1[l]<a[r]-s1[r-1])break;
					int tr=r;
					for(int i=18; i>=0; i--)if(r+(1<<i)-1<=n&&sl[i][r]<=b-s1[l]){
						r+=(1<<i);
					}
					if(p[r]-bg>t){
						int rr=upper_bound(p+1,p+1+n,bg+t)-p;
						r=max(tr,rr);break;
					}
					t-=p[r]-bg;
					bg=p[r];
				}
				else{
					if(flg&&b-s2[r]<a[l]-s2[l+1])break;
					int tl=l;
					for(int i=18; i>=0; i--)if(l-(1<<i)+1>0&&sr[i][l-(1<<i)+1]<=b-s2[r]){
						l-=(1<<i);
					}
					if(bg-p[l]>t){
						int ll=lower_bound(p+1,p+1+n,bg-t)-p-1;
						l=min(tl,ll);break;
					}
					t-=bg-p[l];
					bg=p[l];
				}
				if(b+s1[r-1]-s1[l]>=mx){
					l=0, r=n+1;
					break;
				}
				op^=1, flg=1;
			}
			cout<<b+s1[r-1]-s1[l]<<' ';
			// cout<<l<<' '<<r<<'\n';
		}
		cout<<'\n';
	}
	return 0;
}