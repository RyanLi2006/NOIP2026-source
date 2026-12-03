#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
int n,q;
const int N=6e5+10;
ll a[N],x[N];
ll lft[N],rgt[N];
ll s[N];
ll numr[N],numl[N];
ll gl[N][21],gr[N][21];
bool ctr=1;
int _2[30];
ll log_2(ll x){
	for(int i=1;i<=25;i++){
		if(_2[i]>x) return i-1;
	}
	return 26;
}
void init(){
	_2[0]=1;
	for(int i=1;i<=25;i++) _2[i]=_2[i-1]*2;
}
void ST(){
	for(int i=1;(1<<i)<=n;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			gr[j][i]=max(gr[j][i-1],gr[j+(1<<i-1)][i-1]);
			gl[j][i]=max(gl[j][i-1],gl[j+(1<<i-1)][i-1]);
//			cout<<gl[j][i]<<" ";
		}
//		cout<<"\n";
	}
}
int gtrgt(int l,ll x){
//	cout<<l<<" "<<x<<"\n";
	for(int i=log_2(n);i>=0;i--){
		if(l+(1<<i)-1>n) continue;
		if(gr[l][i]>x) continue;
		l+=(1<<i);
	}
	return l-1;
}
int gtlft(int r,ll x){
	for(int i=log_2(n);i>=0;i--){
		if(r-(1<<i)+1<1) continue;
		if(gl[r-(1<<i)+1][i]>x) continue;
		r-=(1<<i);
	}
	return r+1;
}
void solve(){
	ll b,y,r;
	cin>>b>>y>>r;
	int z=lower_bound(x+1,x+n+1,y)-x;
	bool flag=1;
	int L=z-1,R=z;
	int cnt=0;
	if(z>n){
		cout<<b<<" ";
		return;
	}
//	cout<<"|  "<<a[z]<<" "<<z<<" "<<y<<"  |";
	r-=x[z]-y;
	y=x[z];
	int lstype=1;
	while(r>=0){
//		cout<<lstype<<"\n";
//		cout<<" |lstype: "<<lstype<<"  b: "<<b<<"  y: "<<y<<"  r: "<<r<<"  z: "<<z<<"| ";
		if(z>n||z<=0){
			cout<<b<<" ";
			return;
		}
		if(flag){
			if(a[z]>b){
				flag=0;
				cnt++;
				r-=y-x[L];
				y=x[L];
				z=L;
				if(lstype==0&&ctr){
					cout<<b<<" ";
					return;
				}
				lstype--;
				continue;
			}
			lstype=1;
			int far=gtrgt(z,-s[z-1]+b);
//			cout<<" {"<<far<<"} ";
			flag=0;
			cnt=0;
			if(r>=x[far+1]-y){
				r-=x[far+1]-y;
				y=x[far+1];
				b+=s[far]-s[z-1];
				z=far+1;
//				lastr=R;
				R=z;
				lstype++;
				continue;
			}else{
				far=upper_bound(x+z,x+far+2,r+y)-x-1;
				b+=s[far]-s[z-1];
				cout<<b<<" ";
				return;
			}
		}else{
			if(a[z]>b){
				flag=1;
				cnt++;
				r-=x[R]-y;
				y=x[R];
				z=R;
				if(lstype==0&&ctr){
					cout<<b<<" ";
					return;
				}
				lstype--;
				continue;
			}
			lstype=1;
			cnt=0;
			int far=gtlft(z,s[z]+b);
//			cout<<" {"<<far<<"} ";
			flag=1;
			if(r>=y-x[far-1]){
				r-=y-x[far-1];
				y=x[far-1];
				b+=s[z]-s[far-1];
				z=far-1;
//				lastl=L;
				L=z;
				lstype++;
				continue;
			}else{
				far=lower_bound(x+far,x+z+1,y-r)-x;
				b+=s[z]-s[far-1];
				cout<<b<<" ";
				return;
			}
		}
	}
	cout<<b<<" ";
}
void work(){
	cin>>n>>q;
	x[n+1]=2e18;
	x[0]=-1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		gr[i][0]=numr[i]=a[i]-s[i-1];
		gl[i][0]=numl[i]=a[i]+s[i];
//		cout<<gr[i][0]<<" ";
	}
	ST();
//	for(int i=1;i<=n;i++){
//		lft[i]=rgt[i]=a[i];
//		lft[i]=max(lft[i],a[i-1]-a[i]);
//		rgt[i]=max(rgt[i],a[i+1]-a[i]);
//	}
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		solve();
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	init();
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--) work();
	return 0;
}