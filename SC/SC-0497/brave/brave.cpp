#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,T,n,q,a[N],x[N];
int sum[N],st1[N][20],st2[N][20];//1:a_i-sum_i-1,2:a_i+sum_i-1
int lstl,lstr,lg[N];
inline int ask1(int l,int r){
	int k=lg[r-l+1];
	return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
inline int ask2(int l,int r){
	int k=lg[r-l+1];
	return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
inline int findr(int rem,int V,int cur){
	int l=lstr,r=n,ans=n+1;
	while(l<=r){
		int mid=(l+r)/2;
		if(ask1(lstr,mid)>V-sum[lstr-1]||x[mid]-cur>rem){
			ans=mid;r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
inline int findl(int rem,int V,int cur){
	int l=1,r=lstl,ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(ask2(mid,lstl)>V+sum[lstl]||cur-x[mid]>rem){
			ans=mid;l=mid+1;
		}
		else r=mid-1;
//		if(sum[mid]+a[mid]>V+sum[lstl]||cur-x[mid]>rem){
//			ans=mid,l=mid+1;
//		}
//		else r=mid-1;
	}
	return ans;
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i){
		cin>>a[i];sum[i]=sum[i-1]+a[i];
		st1[i][0]=a[i]-sum[i-1];
		st2[i][0]=a[i]+sum[i];
	}
	for(int j=1;j<=19;++j){
		for(int i=1;i+(1<<j)<=n+1;++i){
			st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
			st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
		}
	}
	for(int i=1;i<=n;++i)cin>>x[i];
	while(q--){
		int V,y,r;cin>>V>>y>>r;
		int pp=lower_bound(x+1,x+n+1,y)-x;
		if(pp==n+1){cout<<V<<" ";continue;}
		lstl=pp-1,lstr=pp;int op=0,cur=y;
		while(1){
			if(!op){
				int pos=findr(r,V,cur);
				r-=x[pos]-cur;
				V+=sum[pos-1]-sum[lstr-1];
				if(pos==n+1||(pos==lstr&&pos!=pp)||r<=0){
					cout<<V<<" ";break;
				}
				pp=0;
				lstr=pos;cur=x[pos];
			}
			else{
				int pos=findl(r,V,cur);
				r-=cur-x[pos];
				V+=sum[lstl]-sum[pos];
				if(!pos||pos==lstl||r<=0){
					cout<<V<<" ";break;
				}
				lstl=pos;cur=x[pos];
			}
			op^=1;
		}
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	for(int i=2;i<N;++i)lg[i]=lg[i/2]+1;
	cin>>c>>T;while(T--)solve();
	return 0;
}