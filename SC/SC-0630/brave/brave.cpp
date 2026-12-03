#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int bian,_t,n,q,a[N],x[N],g,w,s,f[N],sum[N],dp_[2011][2011],_dp[2011][2011];
void solve(){
	while(_t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++){
			dp_[i][i]=_dp[i][i]=a[i];
			int now=a[i];
			for(int j=i+1;j<=n;j++){
				if(a[j]<=now+dp_[i][j-1])
					dp_[i][j]=dp_[i][j-1];
				else
					dp_[i][j]=a[j]-now;
				now+=a[j];
			}
			now=a[i];
			for(int j=i-1;j;j--){
				if(a[j]<=now+_dp[i][j+1])
					_dp[i][j]=_dp[i][j+1];
				else
					_dp[i][j]=a[j]-now;
				now+=a[j];
			}
		}
		while(q--){
			cin>>g>>w>>s;
			if(w>x[n]){
				cout<<g;
				if(q)
					cout<<" ";
				continue;
			}
			int zuo=lower_bound(x+1,x+1+n,w)-x-1;
			int you=zuo+1,cnt=0;
			bool f=1;
			s=s-(x[you]-w);
			while(s>=0){
				if(f){
					int l=you,r=n,p=you-1;
					while(l<=r){
						int mid=(l+r)>>1;
						if(x[mid]-x[you]<=s)
							p=mid,l=mid+1;
						else
							r=mid-1;
					}
					int i=0;
					if(dp_[you][p]<=g)
						i=p;
					else
						i=upper_bound(dp_[you]+you,dp_[you]+p,g)-dp_[you]-1;
					if(i<you){
						if(cnt)
							break;
						else{
							s=s-(x[you]-x[zuo]);
							cnt++;
							f=0;
							continue;
						}	
					}	
					g+=sum[i]-sum[you-1];
					s=s-(x[i+1]-x[zuo]+x[i+1]-x[you]);
					if(s<0||i>=n)
						break;
					cnt++;
					you=i+1;
					f=0;
					continue;
				}
				int l=1,r=zuo,p=zuo+1;
				while(l<=r){
					int mid=(l+r)>>1;
					if(x[zuo]-x[mid]<=s)
						p=mid,r=mid-1;
					else
						l=mid+1;
				}
				int i=0;
				if(_dp[zuo][p]<=g)
					i=p;
				else{
					int l=p,r=zuo;
					i=zuo+1;
					while(l<=r){
						int mid=(l+r)>>1;
						if(_dp[zuo][mid]<=g)
							i=mid,r=mid-1;
						else
							l=mid+1;
					}
				}
				g+=sum[zuo]-sum[i-1];
				s=s-(x[you]-x[i-1]+x[zuo]-x[i-1]);
				if(s<0||i>zuo||i<=1)
					break;
				zuo=i-1;
				f=1;
			}
			cout<<g;
			if(q)
				cout<<" ";
		}
		cout<<"\n";
	}
}
void solve_C(){
	while(_t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		int now=a[1];
		f[1]=a[1];
		for(int i=2;i<=n;i++){
			if(a[i]<=now+f[i-1])
				f[i]=f[i-1];
			else
				f[i]=a[i]-now;
			now+=a[i];
		}
		while(q--){
			cin>>g>>w>>s;
			s=s-(x[1]-w);
			if(s<0){
				cout<<g;
				if(q)
					cout<<" ";
				continue;
			}
			if(!s){
				if(g>=a[1])
					g+=a[1];
				cout<<g;
				if(q)
					cout<<" ";
				continue;
			}
			int l=1,r=n,p=1;
			while(l<=r){
				int mid=(l+r)>>1;
				if(x[mid]-x[1]<=s)
					p=mid,l=mid+1;
				else
					r=mid-1;
			}
			if(f[p]<=g){
				cout<<sum[p]+g;
				if(q)
					cout<<" ";
				continue;
			}
			int u=upper_bound(f+1,f+1+p,g)-f-1;
			cout<<sum[u]+g;
			if(p)
				cout<<" ";
		}
		cout<<"\n";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>bian>>_t;
	if(bian>=15&&bian<=17)
		solve_C();
	else
		solve();
	return 0;
}