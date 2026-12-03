#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define N 500005

int n,q,c,T,b,y,r;
int a[N],x[N];

int find_l(int k){//找离 x 最近的左边怪物
	int l=1,r=n,id=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]<=k){
			l=mid+1;
			id=mid;
		}
		else
			r=mid-1;
	}
	return id;
}
int find_r(int k){//找离 x 最近的右边怪物
	int l=1,r=n,id=n+1;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]>=k){
			r=mid-1;
			id=mid;
		}
		else
			l=mid+1;
	}
	return id;
}

int rr;
int f[N],sum[N];
void solveC(){
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
		f[i]=max(f[i-1],a[i]-sum[i-1]);
//		cout<<f[i]<<" ";
	}
//	cout<<'\n'; 
//	cout<<sum[n]<<'\n';
	
//	return ;
	while(q--){
		cin>>b>>y>>rr;//战力，位置，步数
//		continue ;
		int l=1,r=n,id=0;
		while(l<=r){
			int mid=(l+r)/2;
			if(f[mid]<=b&&x[mid]-y<=rr){
				l=mid+1;
				id=mid;
			}
			else
				r=mid-1;
		}
//		cout<<id<<" "<<sum[id]<<" "<<x[id]-y<<" "<<rr<<"   k k "<<'\n';
		cout<<b+sum[id]<<" ";
	}
	cout<<'\n';
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c>=15&&c<=17){
//			cout<<c<<'\n';
//			return 0;
			solveC();
			continue ;
		}
		while(q--){
			cin>>b>>y>>r;//战力，位置，步数
			int to=1,now=y,rl=r,vi=0,ans=b;
			//rl 剩余步数，ans 当前战力
			int l=find_l(y),r=find_r(y);
			while(1){
				if(l==0&&r==n+1)	break ;
				if(to==1&&r==n+1||to==-1&&l==0)	break ;
				if(to==1){//正方向
					if(x[r]-now>rl){
						break ;
					}
					if(a[r]>ans){
						rl-=(x[r]-now);now=x[r];
						if(vi)	break ;
						if(now-x[l]>rl)	break ;
						if(a[l]>ans)	break ;	
						rl-=(now-x[l]);
						now=x[l];
						vi=1;
						to=-1;
						continue ;
					}
					ans+=a[r];
					rl-=(x[r]-now);
					now=x[r];
					vi=0;
					r++;
				}
				if(to==-1){//负方向
					if(now-x[l]>rl){
						break ;
					}
					if(a[l]>ans){
						rl-=now-x[l];now=x[l];
//						rl--;now--;
						if(vi)	break ;
						if(x[r]-now>rl)	break ;
						if(a[r]>ans)	break ;
						rl-=(x[r]-now);
						now=x[r];
						vi=1;
						to=1;
						continue ;
					}
					ans+=a[l];
					rl-=(now-x[l]);
					now=x[l];
					vi=0;
					l--;
				}
			}
			cout<<ans<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
/*
25 43 100 4

15 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 0 100

3 6
17 43 100 4
25 43 100 4

15 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 0 100

15 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 -9 10
11 -9 100
100 -8 1
4 -7 1000000000000000
*/
