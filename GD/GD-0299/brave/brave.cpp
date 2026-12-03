#include<iostream>
#include<algorithm>
using namespace std;
const long long maxn=600005;
long long a[maxn];
long long x[maxn];
long long qzmax[maxn];
long long qzsum[maxn];
long long n,q;
long long c,t;
long long ques[maxn][2];
long long op(long long strength,long long pos,long long time){
	long long l=lower_bound(x+1,x+n+1,pos)-x;
	long long r=l-1;
	bool fx=1;
	while(time>=0){
		//cout<<"*"<<l<<" "<<r<<" "<<strength<<" "<<pos<<" "
		//	<<time<<" "<<fx<<'\n';
		if(fx){
			//l+1;
			
			if(r==n+1){
				return strength;
			}
			time-=(x[r+1]-pos);
			if(time<0){
				return strength;
			}
			pos=x[r+1];
			if(a[r+1]<=strength){
				r++;
				strength+=a[r];
			}else{
				fx=0;
			}
		}else{
			//r-1;
			if(l==0){
				return strength;
			}
			time-=(pos-x[l-1]);
			if(time<0){
				return strength;
			}
			pos=x[l-1];
			if(a[l-1]<=strength){
				l--;
				strength+=a[l];
			}else{
				fx=1;
			}
		}
		if(a[l-1]>strength and a[r+1]>strength){
			return strength;
		}
	}return strength;
}
void solve(){
	cin>>n>>q;
	for(long long i=1;i<=n;i++){
		cin>>a[i];
	}for(long long i=1;i<=n;i++){
		cin>>x[i];
	}for(long long i=1;i<=q;i++){
		long long b,y,r;
		cin>>b>>y>>r;
		cout<<op(b,y,r);
		if(i<q)cout<<' ';
	}for(long long i=1;i<=n;i++){
		a[i]=0;
		x[i]=0;
	}
	cout<<'\n';
}
void solve1(){
	cin>>n>>q;
	for(long long i=1;i<=n;i++){
		cin>>a[i];
		qzsum[i]=qzsum[i-1]+a[i];
	}
	for(long long i=1;i<=n;i++){
		cin>>x[i];
	}
	for(long long i=1;i<=n;i++){
		a[i]-=qzsum[i-1];
	}
	for(long long i=1;i<=n;i++){
		qzmax[i]=max(qzmax[i-1],a[i]);
	}
	for(long long i=1;i<=q;i++){
		long long b,y,r;
		cin>>b>>y>>r;
		long long rmax=upper_bound(x+1,x+n+1,y+r)-x-1;
		long long vmax=upper_bound(qzmax+1,qzmax+n+1,b)-qzmax-1;
		cout<<qzsum[min(vmax,rmax)]+b;
		if(i<q)cout<<" ";
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15 and c<=17){
		for(long long i=1;i<=t;i++){
			solve1();
		}
		return 0;
	}
	for(long long i=1;i<=t;i++){
		solve();
	}
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 0 100
*/
