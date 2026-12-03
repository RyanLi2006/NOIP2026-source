#include<bits/stdc++.h>
using namespace std;
#define int long long
int x[500005],a[500005],vis[500005];
int sum[500005];
int st[500005][20],st1[500005][20];
int lg[500005];
void init(int n){
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=20;j++){
			if((1<<j)<=n&&a[st[i][j-1]]>=a[st[i+(1<<j)][j-1]]){
				st[i][j]=st[i][j-1];
			}else{
				if((1<<j)<=n)st[i][j]=st[i+(1<<j)][j-1];
			}
				
		}
	}
	
	for(int i=1;i<=n;i++){
		for(int j=1;j<=20;j++){
			if((1<<j)<=n&&a[st1[i][j-1]]>a[st1[i+(1<<j)][j-1]]){
				st1[i][j]=st1[i][j-1];
			}else{
				if((1<<j)<=n)st1[i][j]=st1[i+(1<<j)][j-1];
			}
				
		}
	}
}
int qust(int l,int r){
	int k=lg[r-l+1];
	if(a[st[l][k]]>=a[st[r-(1<<k)-1][k]]){
		return st[l][k];
	}else{
		return st[r-(1<<k)-1][k];
	}
}
int qust1(int l,int r){
	int k=lg[r-l+1];
	if(a[st1[l][k]]>a[st1[r-(1<<k)-1][k]]){
		return st1[l][k];
	}else{
		return st1[r-(1<<k)-1][k];
	}
}
bool check(int ch,int st,int rest,int pos,int mid){
	int ma=qust1(st,mid);
	
	if(x[ma]-pos>rest)return false;
	
	if(sum[ma-1]-sum[st-1]+ch<a[ma])return false;
	
	return true;
	
}
bool check1(int ch,int ed,int rest,int pos,int mid){
	int ma=qust(mid,ed);
	if(pos-x[ma]>rest)return false;
	if(sum[ed]-sum[ma]+ch<a[ma])return false;
	return true;
	
}
int upper(int b,int n){
	int l=1,r=n;
	int ans=-1;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]>=b){
			r=mid-1;
			ans=mid;
		}else{
			l=mid+1;
		}
	}
	return ans;
}
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		vis[i]=0;
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		for(int i=1;i<=n;i++){
		vis[i]=0;
	}
		int now=upper(y,n);
		if(now!=-1){
			for(int i=now;i<=n;i++){
			if(r-(x[i]-y)>=0&&b>=a[i]){
				b+=a[i];
				r-=x[i]-y;
				y=x[i];
				vis[i]=1;
			}else if(r-(x[i]-y)>=0&&b<a[i]){
				r-=x[i]-y;
				y=x[i];
				vis[i]=1;
				break;
			}
			else{
				break;
			}
		}
		if(vis[n]!=1&&vis[upper(y,n)]==1){
			for(int i=upper(y,n)-1;i>=1;i--){
				//cout<<i<<" ";
			if(vis[i]==1||(r-(x[i]-y)>=0&&b>=a[i])){
				if(vis[i]!=1)b+=a[i];
				if(vis[i]!=1)r-=x[i]-y;
				y=x[i];
			}else{
				break;
			}
		}
		}
		}
		
		
		
		cout<<b<<" ";
	} 
	cout<<'\n';
}
signed main(){
	int c;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c;
	int t;
	cin>>t;
	while(t--){
		solve();
	}

	//cout<<gcd(a,b);
}
