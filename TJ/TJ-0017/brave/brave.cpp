#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define PLL pair<LL,LL>
#define inf ((LL)0x3f3f3f3f3f3f3f3f)
#define mod ((LL)998244353)
#define mp make_pair
inline LL mo(const LL &_x,const LL &md){return _x-_x/md*md;}
#define N ((LL)5e5+7)
LL n,q,ans[N],st[N][19][2],b[N][2],_2[20],_l2[N],a[N],x[N];
inline LL query(LL l,LL r,LL k){
	if(l>r){
		return -inf;
	}
	LL len=r-l+1;
	LL kkk=_l2[len];
	return max(st[l][kkk][k],st[r+1-_2[kkk]][kkk][k]);
}
inline LL erfen(LL x,LL y,LL l,LL r,LL k){
	if(k){
		while(l<r){
			LL mid=(l+r)>>1;
			if(query(mid,y,1)>x){
				l=mid;
			}else{
				r=mid-1;
			}
		}
	}else{
		while(l<r){
			LL mid=(l+r)>>1;
			if(query(y,mid,0)>x){
				r=mid;
			}else{
				l=mid+1;
			}
		}
	}
	return l;
}
inline void solve(){
	cin>>n>>q;
	for(LL i=1;i<=n;++i){
		cin>>a[i];
		b[i][0]=b[i-1][0]+a[i];
		st[i][0][0]=a[i]-b[i-1][0];
	}
	for(LL i=n;i;--i){
		b[i][1]=b[i+1][1]+a[i];
		st[i][0][1]=a[i]-b[i+1][1];
	}
	for(LL i=1;i<=n;++i){
		cin>>x[i];
	}
	x[0]=-inf;
	x[n+1]=inf;
	st[0][0][0]=st[0][0][1]=st[n+1][0][0]=st[n+1][0][1]=inf;
	for(LL len=1;len<19;++len){
		for(LL i=0;i+_2[len]<=n;++i){
			st[i][len][0]=max(st[i][len-1][0],st[i][i+_2[len-1]][0]);
			st[i][len][1]=max(st[i][len-1][1],st[i][i+_2[len-1]][1]);
		}
	}
	while(q--){
		LL B,y,R,l,r;
		cin>>B>>y>>R;
		LL i=*upper_bound(x+1,x+n+1,y);
		if(x[i]-y>R){
			cout<<"0\n";
			continue;
		}
		if(B<a[i]){
			
		}
		l=r=i;
		while(R){
			LL j=erfen(b-b[])
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	for(LL i=0;i<20;++i){
		_2[i]=(1ll<<i);
	}
	for(LL i=0;i<19;++i){
		for(LL j=_2[i];j<N && j<_2[i+1];++j){
			_l2[j]=i;
		}
	}
	LL c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
