#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
int c,t;//t<=1e5
int n,q;//N,Q<=6e5
ll a[N],pre[N],x[N],b,y,r;
int ls,rs,L,R;
void simul(){
	if(y>x[n]){
		cout<<b<<' ';
		return;
	}
	rs=lower_bound(x+1,x+1+n,y)-x;
	ls=rs-1;
	int nxt=rs,k=1,last=0;
	while(r-abs(x[nxt]-y)>=0){
		r-=abs(x[nxt]-y);
		if(a[nxt]<=b){
			b+=a[nxt];
		}
		else{
			k=-k;
			if(last==nxt) break;
			if(k==-1) last=nxt;
		}
		y=x[nxt];
		if((nxt<=1&&k<0)||(nxt>=n&&k>0)) break; 
		nxt+=k;
	}
	cout<<b<<' ';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=-1e9-1; x[n+1]=1e9+1;
		while(q--){
			cin>>b>>y>>r;
			simul();
		}
		cout<<'\n';
	}
	return 0;
}
