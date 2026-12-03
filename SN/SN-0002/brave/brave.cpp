#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,inf=1e17;
int c,t,q,n;
int a[N],sl[N],sr[N],x[N],cl[N],cr[N],fl[N][20],fr[N][20];
int cal(int l,int r){
	int k=__lg(r-l+1);
	return max(fl[l][k],fl[r-(1<<k)+1][k]);
}
int car(int l,int r){
	int k=__lg(r-l+1);
	return max(fr[l][k],fr[r-(1<<k)+1][k]);
}
int p;
int query(int b,int k,int r,int la,int o){
//	cout<<b<<" "<<k<<" "<<r<<" "<<la<<" "<<o<<"\n";
	if(r<0)return b;
	if(b<a[k])p++;
	else p=0;
	if(p>1)return b;
	if(o==1){
		if(k>n)return b;
		int z=__lg(n-k)+1,now=k-1;
		for(int j=(1<<z);j;j>>=1){
			if(now+j<=n&&cal(k,now+j)<=b-sl[k-1])now+=j;
		}
		now++;
		int d=x[now]-x[k];
		if(d>r){
			int s=x[k]+r;
			int id=upper_bound(x+1,x+1+n,s)-(x+1);
			b+=sl[id]-sl[k-1];
			return b;
		}
		r-=d,b+=sl[now-1]-sl[k-1];
		int len=x[now]-x[la];
		if(r<len)return b;
		r-=len;
		return query(b,la,r,now,o^1);
	}
	else{
		if(k<1)return b;
		int z=__lg(k)+1,now=k+1;
		for(int j=(1<<z);j;j>>=1){
			if(now-j>=1&&car(now-j,k)<=b-sr[k+1])now-=j;
		}
		now--;
		int d=x[k]-x[now];
		if(d>r){
			int s=x[k]-r;
			int id=lower_bound(x+1,x+1+n,s)-x;
			b+=sr[id]-sr[k+1];
			return b;
		}
		r-=d,b+=sr[now+1]-sr[k+1];
		int len=x[la]-x[now];
		if(r<len)return b;
		r-=len;
		return query(b,la,r,now,o^1);
	}
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++)sl[i]=sl[i-1]+a[i];
	sr[n+1]=0;
	for(int i=n;i>=1;i--)sr[i]=sr[i+1]+a[i];
	for(int i=1;i<=n;i++)cl[i]=a[i]-sl[i-1],cr[i]=a[i]-sr[i+1],fl[i][0]=cl[i],fr[i][0]=cr[i];
	for(int j=1;j<=19;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			fl[i][j]=max(fl[i][j-1],fl[i+(1<<j-1)][j-1]);
			fr[i][j]=max(fr[i][j-1],fr[i+(1<<j-1)][j-1]);
		}
	}
	x[0]=-inf,x[n+1]=inf;
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int k=upper_bound(x+1,x+1+n,y)-x;
		if(k>n){
			cout<<b;
			if(q)cout<<" ";
			continue;
		}
		int d=x[k]-y;
		r-=d;
		p=0;
		cout<<query(b,k,r,k-1,1);
		if(q)cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
