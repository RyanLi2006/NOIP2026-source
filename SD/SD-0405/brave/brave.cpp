#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
int a[N],p[N];
ll solve_A(int n,ll sum,int xx,ll t){
	bool dx=1;
	int r=upper_bound(p+1,p+n+1,xx)-p;
	int l=r-1;
	int k=r;
	t-=abs(xx-p[k]);
	while(t>=0LL&&1<=k&&k<=n){
		xx=p[k];
		if(a[k]<=sum){
			sum+=a[k];
			if(dx) r++,k=r;
			else l--,k=l;
		}
		else{
			dx^=1;
			k=dx?r:l;
			if(a[k]>sum) break;
		}
		t-=abs(xx-p[k]);
	}
	return sum;
}
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>p[i];
	}
	for(int i=1;i<=q;i++){
		ll b,r;
		int y;
		cin>>b>>y>>r;
		ll res;
		res=solve_A(n,b,y,r);
		//if(r<=1000) res=solve_A(n,b,y,r);
		//else if(y<=p[1]) res=solve_C();
		cout<<res<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
