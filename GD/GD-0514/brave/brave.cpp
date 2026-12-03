#include<bits/stdc++.h>
#define int long long
#define ll long long
using namespace std;
const int N=6e5+5;
int c,t,n,q;
ll st[N][22],sum[N];
int X[N];
inline int log2(ll len){
	int res=0;
	while((1<<res)<=len) res++;
	return res-1;
}
inline ll get(int l,int r){
	ll len=r-l+1;
	return max(st[l][log2(len)],st[r-(1<<log2(len))+1][log2(len)]);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(st,0,sizeof(st));
		memset(X,0,sizeof(X));
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>st[i][0];
		for(int i=1;i<=n;++i) sum[i]=sum[i-1]+st[i][0];
		for(int i=1;i<=n;++i) cin>>X[i];
		for(int j=1;j<22;++j){
			for(int i=1;i<=n;++i){
				if(i+(1<<(j-1))>n) st[i][j]=st[i][j-1];
				else st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			}
		}
		while(q--){
			ll B,Y,R,ls,rs,crap=0;
			bool tw=1;
			cin>>B>>Y>>R;
			rs=upper_bound(X+1,X+n+1,Y)-X;
			ls=rs-1;
			while(1){
				if(tw){
					if(rs>n) break;
					if(X[rs]-Y>R) break;
					if(st[rs][0]>B){
						++crap;
						R=R-X[rs]+Y;
						Y=X[rs];
					}
					else{
						crap=0;
						int l=rs,r=n+1,rt=0;
						while(l<r){
							++rt;
							if(rt>35) break;
							int mid=(l+r)>>1;
							if(get(rs,mid)>B||X[mid]-Y>R) r=mid-1;
							else l=mid;
						}
						if(l<n&&get(rs,l+1)<=B&&X[l+1]-Y<=R) l++;
						if(l>n) l=n;
						B+=sum[l]-sum[rs-1];
						if(l>=n) break;
						R=R-X[l+1]+Y;
						Y=X[l+1];
						rs=X[l+1];
					}
					tw=0;
				}
				else{
					if(ls<1) break;
					if(Y-X[ls]>R) break;
					if(st[ls][0]>B){
						++crap;
						R=R-Y+X[ls];
						Y=X[ls];
					}
					else{
						crap=0;
						int l=0,r=ls,rt=0;
						while(l<r){
							++rt;
							if(rt>35) break;
							int mid=(l+r)>>1;
							if(get(mid,ls)>B||Y-X[mid]>R) l=mid+1;
							else r=mid;
						}
						if(r>1&&get(r-1,ls)<=B&&Y-X[r-1]<=R) --r;
						if(r<0) r=0;
						B+=sum[ls]-sum[r-1];
						if(r<=1) break;
						R=R-Y+X[r-1];
						Y=X[r-1];
						ls=X[r-1];
					}
					tw=1;
				}
				if(crap>2) break;
				if(R<0) break;
			}
			cout<<B<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
