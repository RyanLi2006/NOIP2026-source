#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=l;i>=r;i--)
#define pb push_back
#define ull unsigned long long
using namespace std;
const int N=5e5+5;
int tid,t;
int n,q;
int a[N];
int x[N];
int s[N];
int mb[N];
void solve1(){
	cin>>n>>q;
	int mx=-1e18;
	rep(i,1,n)cin>>a[i];
	rep(i,1,n)cin>>x[i],mx=max(mx,x[i]);
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b;
			if(q)cout<<" ";
			continue;
		}
		int pos=lower_bound(x+1,x+1+n,y)-x;
		if(x[pos]-y>r){
			cout<<b;
			if(q)cout<<" ";
			continue;
		}
		int f=1;
		int L=-1;
		int R=-1;
		if(b<a[pos]){
			r-=x[pos]-y;
			if(pos==1){
				cout<<b;
				if(q)cout<<" ";
				continue;
			}
			if(x[pos]-x[pos-1]<=r){
				r-=x[pos]-x[pos-1];
				if(b<a[pos-1]){
					cout<<b;
					if(q)cout<<" ";
					continue;
				}
				b+=a[pos-1];
				f=-1;
				L=pos-1;
				R=pos-1;
			}else{
				cout<<b;
				if(q)cout<<" ";
				continue;
			}
		}else{
			b+=a[pos];
			r-=x[pos]-y;
			f=1;
			L=pos;
			R=pos;
		}
		int ll=-1;
		int lr=-1;
		int lf=0;
		int lll=-1;
		int llr=-1;
		int llf=0;
		while(r>0){
			if(L==lll&&R==llr&&f==llf)break;
			lll=ll;
			llr=lr;
			llf=lf;
			ll=L;
			lr=R;
			lf=f;
			if(f==1){
				if(R==n)break;
				if(x[R+1]-x[R]>r)break;
				r-=x[R+1]-x[R];
				if(b>=a[R+1]){
					b+=a[R+1];
					R++;
				}else{
					f=-1;
					if(x[R+1]-x[L]>r){
						break;
					}else{
						r-=x[R+1]-x[L];
					}
				}
			}else{
				if(L==1)break;
				if(x[L]-x[L-1]>r)break;
				r-=x[L]-x[L-1];
				if(b>=a[L-1]){
					b+=a[L-1];
					L--;
				}else{
					f=1;
					if(x[R]-x[L-1]>r){
						break;
					}else{
						r-=x[R]-x[L-1];
					}
				}
			}
		}
		cout<<b;
		if(q)cout<<" ";
	}
	cout<<endl;
	return ;
}
void solve2(){
	cin>>n>>q;
	rep(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i];
	rep(i,1,n)cin>>x[i];
	mb[0]=-1e18;
	rep(i,1,n)mb[i]=max(mb[i-1],a[i]-s[i-1]);
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int pos=upper_bound(x+1,x+1+n,y+r)-x-1; 
		int ans=upper_bound(mb+1,mb+1+pos,b)-mb-1;
		cout<<b+s[ans];
		if(q)cout<<" ";
	} 
	cout<<"\n";
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>tid>>t;
	if(tid<=9)while(t--)solve1();
	else if(tid>=15&&tid<=17)while(t--)solve2();
	else while(t--)solve1();
	return 0;
}
