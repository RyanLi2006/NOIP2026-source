#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pii pair<ll,ll>
#define p_q priority_queue
#define ve vector
#define pb push_back
#define INF 0x3f3f3f3f
#define fi first
#define se second
#define endl '\n'
#define lowbit(x) (x&(-x))
namespace cute_fzj_kuai_ruarua{
	int n,q;
	ll a[600005],b[600005];
	ll s[600005];
	ll fl[20][600005],fr[20][600005];
	void solve(){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>b[i];
		b[n+1]=1e18;
		for(int i=1;i<=n;i++){
			s[i]=s[i-1]+a[i];
		}
		for(int i=0;i<=n+1;i++){
			for(int j=0;j<=18;j++){
				fl[j][i]=1e18;
				fr[j][i]=1e18;
			}
		}
		for(int i=1;i<=n;i++){
			fl[0][i]=a[i];
			fr[0][i]=a[i];
		}
		for(int i=1;i<=18;i++){
			for(int j=1;j+(1<<i)-1<=n;j++){
				fr[i][j]=max(fr[i-1][j],fr[i-1][j+(1<<(i-1))]-s[j+(1<<(i-1))-1]+s[j-1]);
			}
			for(int j=(1<<i);j<=n;j++){
				fl[i][j]=max(fl[i-1][j],fl[i-1][j-(1<<(i-1))]-s[j]+s[j-(1<<(i-1))]);
			}
		}
		while(q--){
			ll x,y,r;
			cin>>y>>x>>r;
			int R=lower_bound(b+1,b+1+n+1,x)-b,L=R-1;
			if(L==0){
				for(int i=18;i>=0;i--){
					if(y>=fr[i][R]&&r>=b[R+(1<<i)-1]-x){
						y+=s[R+(1<<i)-1]-s[R-1];
						R+=(1<<i);
					}
				}
				if(q==0) cout<<y;
				else cout<<y<<" ";
				continue;
			}
			if(R==n+1){
				if(q==0) cout<<y;
				else cout<<y<<" ";
				continue;
			}
			int lstL=L,lstR=R;
			bool f=0;
			while(1){
				for(int i=18;i>=0;i--){
					if(y>=fr[i][R]&&r>=b[R+(1<<i)-1]-x){
						y+=s[R+(1<<i)-1]-s[R-1];
						R+=(1<<i);
					}
				}
				if(R==n+1||(R==lstR&&f)) break;
				r-=(b[R]-x);
				r-=(b[R]-x);
				if(r<0) break;
				lstR=R;
				for(int i=18;i>=0;i--){
					if(y>=fl[i][L]&&r>=x-b[L-(1<<i)+1]){
						y+=s[L]-s[L-(1<<i)];
						L-=(1<<i);
					}
				}
				if(L==0||L==lstL) break;
				r-=(x-b[L]);
				r-=(x-b[L]);
				if(r<0) break;
				lstL=L;
				f=1;
			}
			if(q==0) cout<<y;
			else cout<<y<<" ";
		}
		cout<<endl;
	}
	void main(){
		int c,T;
		cin>>c>>T;
		while(T--) solve();
	}
}
using namespace cute_fzj_kuai_ruarua;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cute_fzj_kuai_ruarua::main();
	cerr<<clock()-_;
	return 0;
}

