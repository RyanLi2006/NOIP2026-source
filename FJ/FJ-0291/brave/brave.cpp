#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define int long long
int c,t,n,q,a[N],x[N],b,y,r,w,lg[N],sum[N],sumx[N];
int st[N][20];
bool vis[N];
void dfs(int last,int next,int d,int ans,int time){
	if(time<0){
		cout<<ans<<' ';
		return ;
	}
	if(d){
		if(next>n||time<x[next]-y){
			cout<<ans<<' ';
			return ;
		}
		time-=(x[next]-y),y=x[next];
		if(ans>=a[next]){
			ans+=a[next];
			next++;
		}
		else {
			if(vis[next]){
				cout<<ans<<' ';
				return ;
			}
			vis[next]=1;
			d=0;	
		}
		dfs(last,next,d,ans,time);
	}else{
		if(last<1||time<y-x[last]){
			cout<<ans<<' ';
			return ;
		}
		time-=(y-x[last]),y=x[last];
		if(ans>=a[last]){
			ans+=a[last];
			last--;
		}
		else {
			if(vis[last]){
				cout<<ans<<' ';
				return ;
			}
			vis[last]=1;
			d=1;
		}
		dfs(last,next,d,ans,time);		
	}
	return ;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		vis[i]=0;
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}
		if(y>x[1]){
			int l1=1,r1=n;
			while(l1<=r1){
				int mid=l1+r1>>1;
				if(x[mid]<y)l1=mid+1;
				else r1=mid-1;
			}
			w=r1+1;	
		}else w=1;
		dfs(w-1,w,1,b,r);		
	}
	cout<<'\n';
	return ;
}
int query(int l,int r){
	int _x=r-l+1;
	return max(st[l][lg[_x]],st[r-(1<<lg[_x])+1][lg[_x]]);
}
void stmax(){	
	for(int i=1;i<=n;i++){
		st[i][0]=a[i];
		if(i!=1) lg[i]=lg[i/2]+1;
	} 
	int tt=lg[n];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=tt;j++){
			st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
		}
	}
	return;
}
void dfs2(int last,int next,int d,int ans,int time){
	if(time<0){
		cout<<ans<<' ';
		return ;
	}
	if(d){
		if(next>n||time<x[next]-y){
			cout<<ans<<' ';
			return ;
		}
		if(vis[next]&&ans<a[next]){
			cout<<ans<<' ';
			return ;
		}
		vis[next]=1;
		int l=next,r=n,a1,a2;
		while(l<=r){
			int mid=l+r>>1;
			if(time>=x[mid]-y) l=mid+1;
			else r=mid-1;
		}
		a1=l-1;
		if(query(next,a1)<=ans+sum[a1-1]-sum[next-1]){
			ans+=sum[a1]-sum[next-1];
			cout<<ans<<' ';
			return;
		}
		l=next,r=a1;
		while(l<=r){
			int mid=l+r>>1;
			if(query(next,mid)<=ans+sum[mid-1]-sum[next-1]){
				l=mid+1;
			}else r=mid-1;		
		}
		a2=l-1;
		ans+=sum[a2]-sum[next-1],d=0;
		time-=(sumx[a2]-sumx[next-1]);
		next=a2+1;
		vis[next]=1;
		y=x[next-1];
		dfs2(last,next,d,ans,time);
	}else{
		if(last<1||time<y-x[last]){
			cout<<ans<<' ';
			return ;
		}
		if(vis[last]&&ans<a[last]){
			cout<<ans<<' ';
			return ;
		}
		vis[last]=1;
		int l=1,r=last,a1,a2;
		while(l<=r){
			int mid=l+r>>1;
			if(time>=y-x[mid]) r=mid-1;
			else l=mid+1;
		}
		a1=r+1;
		if(query(a1,last)<=ans+sum[last]-sum[a1]){
			ans+=sum[last]-sum[a1-1];
			cout<<ans<<' ';
			return;
		}
		l=a1,r=last;
		while(l<=r){
			int mid=l+r>>1;
			if(query(mid,last)<=ans+sum[last]-sum[mid]){
				r=mid-1;
			}else l=mid+1;		
		}
		a2=r+1;
		cout<<a2<<'\n';
		ans+=sum[last]-sum[a2-1],d=1;
		time-=sumx[last]-sumx[a2-1];
		last=a2-1;
		vis[last]=1;
		y=x[last+1];
		dfs2(last,next,d,ans,time);	
	}
	return ;
}
void solve2(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
		cin>>a[i];
		vis[i]=0;
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		sumx[i]=sumx[i]+x[i];
	}
	stmax();
	while(q--){
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		}
		if(y>x[1]){
			int l1=1,r1=n;
			while(l1<=r1){
				int mid=l1+r1>>1;
				if(x[mid]<y)l1=mid+1;
				else r1=mid-1;
			}
			w=r1+1;	
		}else w=1;
		dfs2(w-1,w,1,b,r);		
	}
	cout<<'\n';	
	return;
}
signed main(){	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		if(c<=9)solve();
		else solve2();
	}	
	return 0;
}
