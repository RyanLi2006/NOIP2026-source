#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
const long long INF=1e18;
long long x[N],a[N],aa[N];
int n,q;
long long b[N],y[N],r[N];
int B;
int get_bit(int id) {
	return (id+B-1)/B;
}
int c;
void solve() {
	cin>>n>>q;
	B=max(1.0,sqrt(n));
	int mx_bit=get_bit(n);
	for(int i=1; i<=n; i++)cin>>a[i];
	for(int i=1; i<=n; i++)cin>>x[i];
	x[0]=-INF;
	x[n+1]=INF;
	for(int i=1; i<=q; i++) {
		cin>>b[i]>>y[i]>>r[i];
	}
	if(c>=1&&c<=14) {
		for(int k=1; k<=q; k++) {
			for(int i=1; i<=n; i++)aa[i]=a[i];
			vector<bool>vis(n+1,false);
			int flag=1;
			long long now=y[k];
			long long t=0;
			while(true) {
				int p;
				if(flag==1) {
					p=upper_bound(x,x+2+n,now)-x;
					t+=x[p]-now;
					if(t>r[k])break;
					now=x[p];
				} else {
					p=lower_bound(x,x+1+n,now)-x-1;
					t+=(now-x[p]);
					if(t>r[k])break;
					now=x[p];
				}
				if(b[k]>=aa[p])b[k]+=aa[p],aa[p]=0;
				else {
					if(vis[p])break;
					vis[p]=true;
					flag^=1;
				}
			}
			cout<<b[k]<<" ";
		}
		cout<<"\n";
		return;
	}
	if(c==15||c==16||c==17) {
		long long min_val[N]= {0},sum[N]= {0};
		sum[0]=0,min_val[0]=0;
		for(int i=1; i<=n; i++) {
			sum[i]=sum[i-1]+a[i];
			min_val[i]=max(min_val[i-1],a[i]-sum[i-1]);
		}
		for(int i=1; i<=q; i++) {
			int place1=upper_bound(min_val+1,min_val+1+n,b[i])-min_val-1;
			int place2=upper_bound(x+1,x+1+n,y[i]+r[i])-x-1;
			cout<<b[i]+sum[min(place1,place2)]<<" ";
		}
		cout<<"\n";
	}
	long long time_l[mx_bit+1][B+1];
	long long time_r[mx_bit+1][B+1];
	int l_flag[mx_bit+1][B+1];
	int r_flag[mx_bit+1][B+1];
	long long min_val[mx_bit+1][B+1],sum[1000][B+1],suf[1000][B+1];
	//预处理每个块从两端开始，走出块的时间和方向
	/*for(int i=1; i<=mx_bit; i++) {
		for(int j=1; j<=B; j++) {
			sum[i][j]=sum[i][j-1]+a[j+(i-1)*B];
		}
		for(int j=B; j>=1; j--) {
			suf[i][j]=suf[i][j+1]+a[j+(i-1)*B];
		}
		for(int j=1; j<=B; j++) {
			min_val[i][j]=max(min_val[i][j-1],a[j+(i-1)*B]-sum[i][j-1]);
		}
	}

	for(int i=1; i<=q; i++) {
		vector<bool>vis(mx_bit+1,false);
	}*/
}
int t;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}