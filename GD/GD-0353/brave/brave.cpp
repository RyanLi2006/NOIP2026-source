#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
int n,Q,a[N],x[N],suml[N],num[N],ans,belongl[N][30],lstr,lstl,belongr[N][30],sumr[N],cnt,lg2[N],maxn;
void solve(int fx,int b,int y,int tim){
	if(lstl-lstr==jl){
		ans=b;
		return ;
	}
	if(cnt>=50)return;
	cnt++;
    //cout<<fx<<" "<<b<<" "<<y<<" "<<tim<<endl;
	if(fx==1){
		int l=upper_bound(x+1,x+n+1,y)-x;
		int r=upper_bound(x+1,x+n+1,y+tim)-x-1;
		int ll=l-1;
		int wz=l-1;
		//cout<<l<<" "<<r<<endl;
		while(l<=r){
			int mid=(l+r)>>1;
			int rea=mid;
			while(rea>ll+1){
				  maxn=lg2[rea-ll-1];
				  if(belongl[rea][maxn]==rea)break;
				  rea=belongl[rea][maxn];
			}
			//cout<<b<<" "<<rea<<" "<<ll<<" "<<a[rea]-(suml[rea-1]-suml[ll])<<" "<<mid<<endl;
			if(b>=a[rea]-(suml[rea-1]-suml[ll])){
				l=mid+1;
				wz=mid;
			}
			else r=mid-1;
		}
		//cout<<wz<<endl;
		if(wz>=n){
			b+=suml[n]-suml[ll];
			ans=b;
			return ;
		}
		tim-=2*(x[wz+1]-lstl);
		//cout<<tim<<endl;
		b+=suml[wz]-suml[ll];
		if(tim<0){
			ans=b;
			return ;
		}
		lstr=x[wz];
		solve(0,b,lstl,tim);
	}
	if(fx==0){
		int r=lower_bound(x+1,x+n+1,y)-x-1;
		int l=lower_bound(x+1,x+n+1,y-tim)-x;
		int ll=r+1;
		int wz=r+1;
	//	cout<<l<<" "<<r<<endl;
		while(l<=r){
			int mid=(l+r)>>1;
			int rea=mid;
			while(rea<ll-1){
				  maxn=lg2[ll-rea-1];
				  if(belongr[rea][maxn]==rea)break;
				  rea=belongr[rea][maxn];
			}
			//cout<<rea<<endl;
			if(b>=a[rea]-(sumr[rea+1]-sumr[ll])){
				r=mid-1;
				wz=mid;
			}
			else l=mid+1;
		}
		//cout<<wz<<endl;
		if(wz==1){
			b+=sumr[1]-sumr[ll];
			ans=b;
			return ;
		}
		tim-=2*(lstr-x[wz-1]);
		b+=sumr[wz]-sumr[ll];
		if(tim<0){
			ans=b;
			return ;
		}
		lstl=x[wz];
		solve(1,b,lstr,tim);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio();
	int C,T;
	cin>>C>>T;
	lg2[1]=0;
	for(int i=2;i<N;i++){
		if(i%(1<<lg2[i-1])==0)lg2[i]=lg2[i-1]+1;
		else lg2[i]=lg2[i-1];
	}
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			suml[i]=suml[i-1]+a[i];
		}
		sumr[n+1]=0;
		for(int i=n;i>=1;i--){
			sumr[i]=a[i]+sumr[i+1];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			x[i]+=1000000000;
		}
		x[n+1]=1e18;
		for(int i=1;i<=n;i++){
			num[i]=a[i]-suml[i-1];
			belongl[i][0]=i;
			if(num[i]<=num[i-1]){
				belongl[i][0]=i-1;
			}
		}
		num[n+1]=0;
		belongr[n+1][0]=n+1;
		for(int i=n;i>=1;i--){
			num[i]=a[i]-sumr[i+1];
			belongr[i][0]=i;
			if(num[i]<=num[i+1]){
				belongr[i][0]=i+1;
			}
		}
		for(int j=1;j<=lg2[n]+1;j++){
			for(int i=1;i<=n;i++){
				belongl[i][j]=belongl[belongl[i][j-1]][j-1];
				belongr[i][j]=belongr[belongr[i][j-1]][j-1];
			}
		}
		int b,y,r;
		while(Q--){
			cin>>b>>y>>r;
			y+=1000000000;
			lstl=y,lstr=y;
			//cout<<b<<" "<<y<<" "<<r<<endl;
			cnt=0;
			solve(1,b,y,r);
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
