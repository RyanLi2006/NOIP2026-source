#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005,inf=0x3f3f3f3f3f3f3f3f;
int n,q,a[N],s[N],x[N];
int st1[N][21],st2[N][21];
int len[N];
int ask1(int l,int r){
	int e=len[r-l+1];
//	int e=log2(r-l+1);
	return min(st1[l][e],st1[r-(1<<e)+1][e]);
}
int ask2(int l,int r){
	int e=len[r-l+1];
//	int e=log2(r-l+1);
	return max(st2[l][e],st2[r-(1<<e)+1][e]);
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;++i) cin>>x[i];
	x[0]=-inf,x[n+1]=inf;
	for(int i=1;i<=n;++i){
		st1[i][0]=s[i-1]-a[i];
		st2[i][0]=s[i]+a[i];
	}
	for(int j=1;(1<<j)<=n;++j){
		for(int i=1;i+(1<<j)-1<=n;++i){
			st1[i][j]=min(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
			st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
		}
	}
	while(q--){
		int b,y,t;
		cin>>b>>y>>t;
		int u=upper_bound(x+1,x+1+n,y)-x;
		int ll=u-1,rr=u;
		bool fx=1;
		bool okr=1,okl=1;
		while(t){
//			cout<<"----\n";
//			cout<<ll<<" "<<rr<<"\n";
//			cout<<"pos: "<<y<<"     ans: "<<b<<"\n";
//			cout<<"rest time: "<<t<<"\n"; 
			if(fx){
				int l=rr,r=n,mid,v=rr-1;
				if(b<a[rr]) okr=0;
				else{
					okr=1;
					while(l<=r){
						mid=(l+r)>>1;
						//ask1: [rr,mid] s[i-1]-a[i] min
						if(ask1(rr,mid)>=s[rr-1]-b) v=mid,l=mid+1;
						else r=mid-1;
					}
				}
				if(t>=x[v+1]-y){
					t-=(x[v+1]-y);
					b+=s[v]-s[rr-1];
					rr=v+1;
					y=x[v+1];
				}else{
					int pos=upper_bound(x+1,x+1+n,y+t)-x-1;
					if(pos>=rr) b+=s[pos]-s[rr-1];
					break;
				}
				fx^=1;
			}else{
				int l=1,r=ll,mid,v=ll+1;
				if(b<a[ll]) okl=0;
				else{
					okl=1;
					while(l<=r){
						mid=(l+r)>>1;
						//ask2: [mid,ll] s[i]+a[i] max
						if(ask2(mid,ll)<=s[ll]+b) v=mid,r=mid-1;
						else l=mid+1;
					}
				}
				if(t>=y-x[v-1]){
					t-=(y-x[v-1]);
					b+=s[ll]-s[v-1];
					ll=v-1;
					y=x[v-1];
				}else{
					int pos=lower_bound(x+1,x+1+n,y-t)-x;
					if(pos<=ll) b+=s[ll]-s[pos-1];
					break;
				}
				fx^=1;
			}
			if(!okl&&!okr) break;
		}
		cout<<b;
		if(q) cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	len[1]=0;
	for(int i=2;i<N;++i){
		len[i]=len[i/2]+1;
	}
	int c,T=1;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
10:29 pass all dayangli

according to my analyse
the while(t) can only run log(V) times
hahaha it's double log!

but

why brave9.in run 2.6s
why brave10.in run 6.5s

I think my fuzadu is right!

I can't make mistake about fuzadu like NOIP2025

I will calc fuzadu again.

.....

10:51

I think my fuzadu is right.
I think my fuzadu is right.
I think my fuzadu is right.
I think my fuzadu is right.
I think my fuzadu is right.
I think my fuzadu is right.

Don't kawo, shuju.
Don't kawo, shuju.
Don't kawo, shuju.
Don't kawo, shuju.
Don't kawo, shuju.

I am is wanting 1=
I am is wanting 1=
I am is wanting 1=
I am is wanting 1=
I am is wanting 1=


12:02

I think the cmath's log2(r-l+1) is slow slow slow slow slow!

I will chage it!

brave9 run only 0.8s
brave10 run 1.5s

It's enough.
*/

