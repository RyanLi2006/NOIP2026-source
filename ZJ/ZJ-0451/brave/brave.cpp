#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,sum[1000100],a[1000100],x[1000100],b[1001000],y[1000100],r[1000100],nd[1000100],maxn[1000100];
void solveC(){
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
		nd[i]=a[i]-sum[i-1];
		maxn[i]=max(maxn[i-1],nd[i]);
	}
	for(int i=1;i<=q;i++){
		int xa=upper_bound(maxn+1,maxn+n+1,b[i])-maxn-1;
		int ya=upper_bound(x+1,x+n+1,r[i]+y[i])-x-1;
		cout<<min(sum[xa],sum[ya])+b[i]<<" ";
	}
	cout<<"\n";
}
void solve1(){
//	memset(sum,0,sizeof sum);
//	memset(nd,0,sizeof nd);
//	for(int i=1;i<=n;i++){
//		vis[i]=0;
//	}
	for(int i=1;i<=q;i++){
		int w=lower_bound(x+1,x+n+1,y[i])-x;
		sum[w-1]=0;
		for(int j=w;j<=n;j++){
			sum[j]=sum[j-1]+a[j];
			nd[j]=a[j]-sum[j-1];
		}
		sum[w-1]=a[w-1];
		nd[w-1]=a[w-1];
		for(int j=w-2;j>=1;j--){
			sum[j]=sum[j+1]+a[j];
			nd[j]=a[j]-sum[j+1];
		}
		int ans=b[i],xn=y[i],lst=r[i],lastr=w-1,lastl=w,flag=0;
		while(1){
			int ll=ans;
			for(int j=lastr+1;j<=n+1;j++){
			//	if(vis[j]==0)continue;
				if(j==n+1||x[j]-xn>lst){
					flag=1;
					break;
				}
				if(a[j]>ans){
					lst-=(x[j]-xn);
					xn=x[j];
					break;
				}
				lst-=(x[j]-xn);
				ans+=a[j];
				xn=x[j];
				lastr=j;
			}
			if(flag==1)break;
			for(int j=lastl-1;j>=0;j--){
				if(j==0||xn-x[j]>lst){
					flag=1;
					break;
				}
				if(a[j]>ans){
					lst-=(xn-x[j]);
					xn=x[j];
					break;
				}
				lst-=(xn-x[j]);
				ans+=a[j];
				xn=x[j];
				lastl=j;
			}
			if(flag==1)break;
			if(ans==ll)break;
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		maxn[0]=-1e9;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];	
		}
//		if(xx<69)continue;
//		if(xx==69){
//			cout<<n<<" "<<q<<"\n";
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<" ";
//			}cout<<"\n";
//			for(int i=1;i<=n;i++){
//				cout<<x[i]<<" ";
//			}cout<<"\n";
//			for(int i=1;i<=q;i++){
//				cout<<b[i]<<" "<<y[i]<<" "<<r[i]<<"\n";	
//			}
//		}
		if(c>=15&&c<=17){
			solveC();
		}
		if(c<=9){
			solve1();
		}
//		if(c==6){
//			solve2();
//		}
	}
	return 0;
}
/*
1 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2

*/