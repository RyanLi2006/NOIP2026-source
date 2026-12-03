#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define MAX INT_MAX
using namespace std;
const int N=5e5+5;
int t,n,q,b,y,r,ww,ans;
int a[N],x[N],wz[N],sum[N];
void solve(int fx,int nx,int st,int now,int g){
	if(fx==1){
		for(int i=st;i<=n;i++){
			if(x[i]-nx>now) {ans=max(ans,g);return;}
			now-=(x[i]-nx); nx=x[i];
			sum[i]++; if(sum[i]>n) {ans=max(ans,g);return ;}
			if(g<a[i]) {
				solve(-fx,nx,i-1,now,g);  break;
			}
			else {g+=a[i];}
			if(i==n) {ans=max(ans,g);return ;}
		}
	}
	else{
		for(int i=st;i>=1;i--){
			if(nx-x[i]>now) {ans=max(ans,g);return ;}
			now-=(nx-x[i]); nx=x[i];
			sum[i]++; 
			if(sum[i]>n) {ans=max(ans,g);return ;}
			if(g<a[i]) {
				solve(-fx,nx,i+1,now,g);  break;
			}
			else {g+=a[i];}
			if(i==1) {ans=max(ans,g);return;}
		}
    }
    ans=max(ans,g);
    return ;
}
signed main(){
	freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>ww>>t;
    while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int st=n+1;
			for(int i=1;i<=n;i++){
				if(x[i]>y){st=i; break;}
			}
			memset(sum,0,sizeof(sum));
			ans=-1;
			solve(1,y,st,r,b);
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
    return 0;
}
