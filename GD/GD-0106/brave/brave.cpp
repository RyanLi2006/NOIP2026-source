#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500005],x[500005],pre[500005],nxt[500005];

int lg[500005],st1[25][500005],st2[25][500005];
inline int query1(int l,int r){
	int t=lg[r-l+1];
	return min(st1[t][l],st1[t][r-(1<<t)+1]);
}
inline int query2(int l,int r){
	int t=lg[r-l+1];
	return min(st2[t][l],st2[t][r-(1<<t)+1]);
}

inline int solve(int b,int y,int t){
	int pos=lower_bound(x+1,x+n+1,y)-x;
	t+=(y-x[pos-1]);
	int pl=pos-1,pr=pos,cnt=0;bool op=0;
	while(cnt<2){
		if(t<x[pr]-x[pl])break;t-=x[pr]-x[pl];
		if(!op){
			int l=pr,r=n,ans=n+1;
			while(l<=r){
				int mid=(l+r)/2;
				if(query1(pr,mid)<pre[pr-1]-b)ans=mid,r=mid-1;
				else l=mid+1;
			}
			if(ans==n+1||t<x[ans]-x[pr]){
				int pos=upper_bound(x+pr,x+n+1,t+x[pr])-x;
				return b+pre[pos-1]-pre[pr-1];
			}
			if(ans==pr)cnt++;else cnt=0;
			t-=(x[ans]-x[pr]);b+=(pre[ans-1]-pre[pr-1]);pr=ans;
			//cout<<pl<<' '<<pr<<' '<<ans<<' '<<b<<'\n';
		}
		else{
			int l=1,r=pl,ans=0;
			while(l<=r){
				int mid=(l+r)/2;
//				cout<<mid<<' '<<pl<<' '<<query2(mid,pl)<<' '<<nxt[pl+1]<<' '<<b<<"f\n";
				if(query2(mid,pl)<nxt[pl+1]-b)ans=mid,l=mid+1;
				else r=mid-1;
			}
			if(ans==0||t<x[pl]-x[ans]){
				int pos=lower_bound(x+1,x+pl+1,x[pl]-t)-x;
				return b+nxt[pos]-nxt[pl+1];
			}
			if(ans==pl)cnt++;else cnt=0;
			t-=(x[pl]-x[ans]);b+=(nxt[ans+1]-nxt[pl+1]);pl=ans;
			//cout<<pl<<' '<<pr<<' '<<ans<<' '<<b<<'\n';
		}
		op=!op;//cout<<pl<<' '<<pr<<' '<<b<<'\n';
	}
	return b;
}


signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	for(int i=2;i<=500000;i++)lg[i]=lg[i>>1]+1;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
		for(int i=n;i>=1;i--)nxt[i]=nxt[i+1]+a[i];
		for(int i=1;i<=n;i++)st1[0][i]=pre[i]-2*a[i],st2[0][i]=nxt[i]-2*a[i];
		for(int j=1;j<=20;j++)
			for(int i=1;i+(1<<j)-1<=n;i++){
				st1[j][i]=min(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
				st2[j][i]=min(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
			}
//		for(int i=1;i<=n;i++)cout<<st2[0][i]<<' ';cout<<'\n';
//		for(int i=1;i<=n;i++)cout<<st2[1][i]<<' ';cout<<'\n';
//		cout<<query2(1,2)<<'\n';
		while(q--){
			int b,y,t;cin>>b>>y>>t;
			cout<<solve(b,y,t)<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++)pre[i]=nxt[i]=0;
		for(int j=0;j<=20;j++)
			for(int i=1;i+(1<<j)-1<=n;i++)st1[j][i]=st2[j][i]=0;
	}
	return 0;
}
/*0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000*/

