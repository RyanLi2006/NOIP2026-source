#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=2e6+5;
int c,t,n,q;
int a[MAXN],x[MAXN],dp[MAXN][25][2];
int prea[MAXN],f[MAXN];
bool check(int chk,int pw,int nowx,int tim,bool fx){
//	cout<<"check"<<chk<<' '<<pw<<' '<<nowx<<' '<<tim<<' '<<fx<<endl;
	int yux=nowx;
	if(fx){
		int ach=nowx+chk-1;
		if(tim<x[ach]-x[nowx]) return 0;
		if(a[ach]>prea[ach-1]-prea[nowx-1]+pw) return 0;
		for(int i=20;i>=0;i--){
			if(nowx+(1<<i)-1<=ach){
				if(dp[nowx][i][1]>pw+prea[nowx]-prea[yux]){
					return 0;
				}
				nowx=nowx+(1<<i)-1;
			}
			if(nowx==ach) break;
		}	
		return 1;
	}
	else{
		int ach=nowx-chk+1;
		if(tim<x[nowx]-x[ach]) return 0;
		if(a[ach]>prea[nowx]-prea[ach]+pw) return 0;
		for(int i=20;i>=0;i--){
			if(nowx-(1<<i)+1>=ach){
				if(dp[nowx][i][0]>=pw+prea[yux]-prea[nowx-1]){
					return 0;
				}
				nowx=nowx-(1<<i)+1;
			}
			if(nowx==ach) break;
		}
		return 1;
	}	
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c>=1&&c<=9){
		while(t--){
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]); 
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&x[i]);
			}
			while(q--){
				int b,y,tim;
				scanf("%lld%lld%lld",&b,&y,&tim);
				x[0]=x[1];
				x[n+1]=x[n];
				while(true){
					int nowl=lower_bound(x+1,x+1+n,y)-x-1;
					int nowr=nowl+1;
//					cout<<nowl<<' '<<nowr<<endl;
//					cout<<b<<' '<<y<<' '<<tim<<endl;
					if(a[nowr]>b&&a[nowl]>b) break;
					if(tim<x[nowr]-y) break;
					while(nowr<=n&&tim>=x[nowr]-y&&b>=a[nowr]){
						tim-=x[nowr]-y;
						b+=a[nowr];
						y=x[nowr];
						nowr++;
					}
					if(nowr>n) break;
					while(nowl>=1&&tim>=y-x[nowl]&&b>=a[nowl]){
						tim-=y-x[nowl];
						b+=a[nowl];
						y=x[nowl];
						nowl--;
					}
					if(nowl<1) break;
				}
				printf("%lld ",b);
			} 
			printf("\n");
		}
		return 0;
	}
	if(c>=15&&c<=17){
		while(t--){
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]); 
				prea[i]=prea[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				scanf("%lld",&x[i]);
			}
			for(int i=1;i<=n;i++){
				f[i]=max(f[i-1],max(0ll,a[i]-prea[i-1]));
			}
			x[0]=x[1];
			x[n+1]=x[n];
			while(q--){
				int b,y,tim;
				scanf("%lld%lld%lld",&b,&y,&tim);
				int l=0,r=n;
				while(l<r){
					int mid=(l+r+1)/2;
					if(f[mid]<=b&&tim>=x[mid]-y) l=mid;
					else r=mid-1;
				}
				printf("%lld ",b+prea[l]);
			} 
			printf("\n");
		}
		return 0;
	}
//	if(c>=18&&c<=19){
//		while(t--){
//			scanf("%lld%lld",&n,&q);
//			for(int i=1;i<=n;i++){
//				scanf("%lld",&a[i]); 
//				prea[i]=prea[i-1]+a[i];
//			}
//			for(int i=1;i<=n;i++){
//				scanf("%lld",&x[i]);
//			}
//			for(int i=1;i<=n;i++){
//				f[i]=max(f[i-1],max(0ll,a[i]-prea[i-1]));
//			}
//			x[0]=x[1];
//			x[n+1]=x[n];
//			while(q--){
//				int b,y,tim;
//				scanf("%lld%lld%lld",&b,&y,&tim);
//				
//			} 
//			printf("\n");
//		}
//		return 0;
//	}
	while(t--){
		cin>>n>>q;
//		if(t==97625) cout<<n<<' '<<q<<endl;
		prea[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			prea[i]=a[i]+prea[i-1];
//			if(t==97625) cout<<a[i]<<' ';
		}	
//		if(t==97625) cout<<endl;
		for(int i=1;i<=n;i++){
			cin>>x[i];
//			if(t==97625) cout<<x[i]<<' ';
		}
//		if(t==97625) cout<<endl;
		for(int i=1;i<=n;i++){
			dp[i][0][0]=a[i];
			dp[i][0][1]=a[i];
		}
		for(int j=1;j<=20;j++){
			for(int i=1;i<=n;i++){
				dp[i][j][0]=dp[i][j-1][0];
				if(i-(1<<j)+1>0) dp[i][j][0]=max(dp[i][j][0],max(0ll,dp[i-(1<<(j-1))][j-1][0]-prea[i]+prea[i-(1<<(j-1))]));
				dp[i][j][1]=dp[i][j-1][1];
				if(i+(1<<j)-1<=n) dp[i][j][1]=max(dp[i][j][1],max(0ll,dp[i+(1<<(j-1))][j-1][1]-prea[i+(1<<(j-1))-1]+prea[i-1]));
//				cout<<i<<' '<<min(n,i+(1<<j)-1)<<' '<<dp[i][j][1]<<endl;
//				cout<<max(1ll,i-(1<<j)+1)<<' '<<i<<' '<<dp[i][j][0]<<endl;
			}
		}
		while(q--){
			int b,y,tim;
			cin>>b>>y>>tim;
//			if(t==97625) cout<<b<<' '<<y<<' '<<tim<<endl;
			int yy=y;
			y=lower_bound(x+1,x+1+n,y)-x-1;
			int nowl=y,nowr=y+1; 
			if(y==0){
				if(b>=a[1]&&tim>=x[1]-yy){
					tim-=x[2]-yy;
					y=1;
					b+=a[1];
					nowl=0;	
					nowr=2;
				}
				else{
					cout<<b<<' ';
					continue;
				}
			}
			else tim-=x[y+1]-yy;
			bool fx=1;
			x[0]=x[1];
			x[n+1]=x[n];
			prea[n+1]=prea[n];
			while(true){
//				cout<<b<<' '<<y<<' '<<tim<<' '<<fx<<endl;
//				cout<<nowl<<' '<<nowr<<endl;
				if(nowr>n&&fx==1) break;
				if(nowl<1&&fx==0) break;
				if(a[nowl]>b&&a[nowr]>b) break;
				if(tim<0) break;
				if(fx){
					int l=0,r=n-nowr+1;
					while(l<r){
						int mid=(l+r+1)/2;
						if(check(mid,b,nowr,tim,fx)) l=mid;
						else r=mid-1;
					}
					b+=prea[nowr+r-1]-prea[nowr-1];
					tim-=x[nowr+r]-x[nowr];
					nowr=nowr+r;
					tim-=x[nowr]-x[nowl];
					if(nowr>n) break;
					fx=0;
				}
				else{
					int l=0,r=nowl;
					while(l<r){
						int mid=(l+r+1)/2;
						if(check(mid,b,nowl,tim,fx)) l=mid;
						else r=mid-1;
					}
					b+=prea[nowl]-prea[nowl-l];
					tim-=x[nowl]-x[nowl-l];
					nowl=nowl-l;
					tim-=x[nowr]-x[nowl];
					if(nowl<1) break;
					fx=1;
				}
				
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
