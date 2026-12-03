#include<bits/stdc++.h>

using namespace std;

#define int long long

#define rp(i,j,k) for(int i=(j);i<=(k);i++)
#define pr(i,j,k) for(int i=(j);i>=(k);i--)
#define pii pair<int,int>
#define mp make_pair
#define eb emplace_back
#define vi vector<int>
#define sz(x) ((int)(x).size())
void gmax(int &x,int y){x=max(x,y);}
void gmin(int &x,int y){x=min(x,y);}

const int N=5e5+5;
const int inf=1e18;
int n,q,a[N],x[N];
int s[N],pre[N],nxt[N],ans;
vi sta;

void tonxt(int &r,int L,int R){
	if(r>=x[R]-x[L]){
		r-=(x[R]-x[L]);
		ans+=s[R]-s[L-1];
	}else{
		int p=upper_bound(x+1,x+n+1,x[L]+r)-x;
		r=0;ans+=s[p-1]-s[L-1];
	}
	return;
}

void topre(int &r,int L,int R){
	if(r>=x[R]-x[L]){
		r-=(x[R]-x[L]);
		ans+=s[R]-s[L-1];
	}else{
		int p=lower_bound(x+1,x+n+1,x[R]-r)-x;
		r=0;ans+=s[R]-s[p-1];
	}
	return;
}

void solve(){
	cin>>n>>q;
	rp(i,1,n)
		cin>>a[i];
	rp(i,1,n)
		cin>>x[i];
	x[0]=-inf;
	x[n+1]=inf;
	s[0]=0;
	rp(i,1,n)
		s[i]=s[i-1]+a[i];
	sta.clear();
	pr(i,n,1){
		while(!sta.empty()&&a[sta.back()]-s[sta.back()-1]<a[i]-s[i-1])
			sta.pop_back();
		if(!sta.empty())nxt[i]=sta.back();
		else nxt[i]=n+1;
		sta.eb(i);
	}
	sta.clear();
	rp(i,1,n){
		while(!sta.empty()&&a[sta.back()]+s[sta.back()]<a[i]+s[i])
			sta.pop_back();
		if(!sta.empty())pre[i]=sta.back();
		else pre[i]=0;
		sta.eb(i);
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int L,R;
		L=lower_bound(x+1,x+n+1,y)-x;
		if(L==n+1){
			cout<<b<<" ";
			continue;
		}
		R=L-1;ans=b;
		bool op=0,g=false;
		r-=x[R+1]-y;
		while(r>=0){
//			cout<<L<<" "<<R<<"\n";
			if(op==0){
				if(s[R]-s[L-1]+b>=a[R+1]){
					g=false;
					int p=nxt[R+1];
					while(r>=0){
						tonxt(r,R+1,p-1);
						R=p-1;
						r-=x[R+1]-x[R];
						if(s[p-1]-s[L-1]+b<a[p])break;
						p=nxt[R+1];
					}
				}else{
					if(g)break;
					g=true;
				}
				r-=x[R+1]-x[L-1];
			}else{
				if(s[R]-s[L-1]+b>=a[L-1]){
					g=false;
					int p=pre[L-1];
					while(r>=0){
						topre(r,p+1,L-1);
						L=p+1;
						r-=x[L]-x[L-1];
						if(s[R]-s[p]+b<a[p])break;
						p=pre[L-1];
					}
				}else{
					if(g)break;
					g=true;
				}
				r-=x[R+1]-x[L-1];
			}
			op^=1;
		}
//		cout<<L<<" "<<R<<"\n";
		cout<<ans<<" ";
	}
	cout<<"\n";
	return;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}