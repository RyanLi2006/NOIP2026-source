/*
0 1
3 1
2 1 2 
999999976 999999983 999999990 
11 999999982 1000000000000000
*/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=6e5+7;
int n,m,q,c,T,lg[N];
ll d,b,y,mx[N][20],mx_[N][20],sum[N],sum_[N],num[N],ans[N],a[N],x[N];
inline ll calc(int l,int r){
	int d=lg[r-l+1];
	return max(mx[l][d],mx[r-(1<<d)+1][d]);
}
inline ll calc_(int l,int r){
	int d=lg[r-l+1];
	return max(mx_[l][d],mx_[r-(1<<d)+1][d]);
}
inline int pre(int i,ll c){
	int l=1,r=i-1,mid=0,ans=0;
	while(l<=r){
		mid=l+r>>1;
		if(calc_(mid,i-1)>c) ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
inline int nxt(int i,ll c){
	int l=i+1,r=n,mid=0,ans=n+1;
	while(l<=r){
		mid=l+r>>1;
		if(calc(i+1,mid)>c) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
inline int find(ll k){
	int l=1,r=n,mid=0,ans=0;
	while(l<=r){
		mid=l+r>>1;
		if(x[mid]>=k) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
inline int find_(ll k){
	int l=1,r=n,mid=0,ans=0;
	while(l<=r){
		mid=l+r>>1;
		if(x[mid]<=k) ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	for(int i=2;i<N;i++) lg[i]=lg[i>>1]+1;
	cin>>c>>T;
	for(int u=1;u<=T;u++){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],num[i]=num[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		/*if(u==20){
			cout<<n<<" "<<q<<'\n';
			for(int i=1;i<=n;i++) cout<<a[i]<<" ";
			cout<<'\n';
			for(int i=1;i<=n;i++) cout<<x[i]<<" ";
			cout<<'\n';
		}*/
		for(int i=1;i<=n;i++){
			mx[i][0]=a[i]-sum[i-1],sum[i]=sum[i-1]+a[i];
		}
		sum_[n+1]=0;
		for(int i=n;i>=1;i--){
			mx_[i][0]=a[i]-sum_[i+1],sum_[i]=sum_[i+1]+a[i];
		}
		for(int j=1;j<=lg[n];j++){
			for(int i=1;i+(1<<j)-1<=n;i++){
				mx[i][j]=max(mx[i][j-1],mx[i+(1<<j-1)][j-1]);
				mx_[i][j]=max(mx_[i][j-1],mx_[i+(1<<j-1)][j-1]);
			}
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>d;
			//if(u==20) cout<<b<<" "<<y<<" "<<d<<'\n';
			ll tmp=find(y);
			if(tmp==0){
				ans[i]=b;continue;
			}
			d-=x[tmp]-y,y=tmp;
			if(d<0){
				ans[i]=b;continue;
			}
			bool op=0;
			ll l=y-1,r=y,pos=y,cnt=0;
			//cout<<d<<" "<<y<<" ";
			while(1){
				int s=0;
				if(!op){
					s=l;l=nxt(r-1,b-sum[r-1]);
					//cout<<l<<" ";
					if(l==n+1||x[l]-x[pos]>d){
						ll tmp=find_(x[pos]+d);
						//cout<<x[s]+d<<" ";
						if(tmp>=r) b+=num[tmp]-num[r-1];
						break;
					}
					if(l<=r&&cnt){
						break;
					}
					d-=(x[l]-x[pos]),b+=num[l-1]-num[r-1];
					r=l,l=s,pos=r;op^=1,cnt++;
					if(d==0) break;
				}
				else{
					s=r;r=pre(l+1,b-sum_[l+1]);
					//cout<<r<<" ";
					if(r==0||x[pos]-x[r]>d){
						ll tmp=find(x[pos]-d);
						//cout<<x[s]-d<<" ";
						if(tmp<=l) b+=num[l]-num[tmp-1];
						break;
					}
					if(l<=r) break;
					d-=(x[pos]-x[r]),b+=num[l]-num[r];
					l=r,r=s,pos=l;op^=1,cnt++;
					if(d==0) break;
				}
			}
			ans[i]=b;
		}
		for(int i=1;i<=q;i++) cout<<ans[i]<<" ";
		cout<<'\n';
	}
	return 0;
}
