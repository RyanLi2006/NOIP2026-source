#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=6e5+3;
int n,q,a[N],x[N],vis[N],cnt=0;
int A[N],ct;
int sum[N],maxx=0;
int work(){
	for(int i=0;i<=n+1;i++)vis[i]=0;
	int b,y,t;
	//战斗力，坐标，剩余时间 
	cin>>b>>y>>t;
	int l,r,opt=1;
	r=upper_bound(x+1,x+1+n,y)-x;
	if(r>n){
		return b;
	}
	l=r-1;
	t-=x[r]-y;
	y=x[r];
	while(t>=0){
		if(r>n&&opt)return b;
		if(l<1&&!opt)return b;
		if(opt==1){
			if(t-(x[r]-y)>=0){
				t-=(x[r]-y);
				y=x[r];
				vis[r]++;
				if(b>=a[r])b+=a[r],r++;
				else opt=0;
			}
			else return b;
			if(r>n)return b;
			if(vis[r]>2)return b;
		}
		else{
			if(t-(y-x[l])>=0){
				t-=(y-x[l]);
				y=x[l];
				vis[l]++;
				if(b>=a[l])b+=a[l],l--;
				else opt=1;
			}
			else return b;
			if(l<1)return b;
			if(vis[l]>2)return b;
		}
		if(b>=maxx){
			if(opt==1){
				int it=upper_bound(x+1,x+1+n,y+t)-x-1;
				b+=sum[it]-sum[r-1];
				return b; 
			}
			else {
				int it=lower_bound(x+1,x+1+n,y-t)-x;
				b+=sum[l]-sum[it-1];
				return b;
			}
		}
	}
	return b;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	sum[0]=0;
	maxx=0;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
		maxx=max(maxx,a[i]);
	}
	while(q--){
		cout<<work()<<" ";
		cnt++;
	}
	cout<<'\n';
	return ;
}
int work1(){
	int b,y,t;
	cin>>b>>y>>t;
	int it=upper_bound(x+1,x+1+n,y+t)-x-1;
	for(int i=1;i<=ct;i++){
		if(A[i]>it){
			return b+sum[it];
		}
		if(a[A[i]]-sum[A[i]-1]>b){
			return b+sum[A[i]-1];
		}
	}
	return b+sum[it];
}
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	sum[0]=0;
	ct=0;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
		if(a[i]>sum[i-1])A[++ct]=i;
	}
	while(q--){
		cout<<work1()<<" ";
		cnt++;
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c>=15&&c<=17)solve1();
		else solve();
	}
	return 0;
}
