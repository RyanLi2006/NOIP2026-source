#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+10;
int c,T;
int n,q,a[N],x[N];
int cnt;
int st[20][N],lg[N],s[N];
int ST(int l,int r){
	int len=r-l+1;
	return max( st[lg[len]][l],st[lg[len]][r-(1<<lg[len])+1] );
}
void solve(){		//暴力做法/模拟	直接把性质A囊括了 好难受 性质A明明最好写 
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[n+1]=0x3f3f3f3f3f3f3f3f;
	a[n+1]=a[0]=0;
	x[0]=-0x3f3f3f3f3f3f3f3f;
	int b,y,r,ans;
	while(q--){
		cin>>b>>y>>r;
		ans=cnt=0;
		int i=lower_bound( x+1,x+n+1,y )-x;
		int j=i-1;
		int t=1;
		while( r>0&&( i<=n||j>=1 ) ){
			ans=b;++cnt;
			if( cnt>=10*n )break;
			if( t==1 ){
				while( r>=0&&i<=n ){
					ans=b;
					r-=(x[i]-y);y=x[i];
					if( a[i]<=b )b+=a[i],i++;
					else break;
				}
				if( i<=n )t=-1;
				else {
					if( r>=0 )ans=b;
					break;
				}
			}else {
				while( r>=0&&j>=1 ){
					ans=b;
					r-=(y-x[j]);y=x[j];
					if(a[j]<=b)b+=a[j],j--;
					else break;
				}
				if( j>=1 )t=1;
				else {
					if( r>=0 )ans=b;
					break;
				}
			}
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
}
void solveC(){		//性质C：ST表二分查找第一个打不过的 
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];s[i]=s[i-1]+a[i]; 
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	x[n+1]=0x3f3f3f3f3f3f3f3f;
	a[n+1]=a[0]=0;
	x[0]=-0x3f3f3f3f3f3f3f3f;	//初始化
	//初始化ST表 
	for(int i=1;i<=n;i++){	//b+s[i-1]>=a[i] => b>=a[i]-s[i-1]
		st[0][i]=a[i]-s[i-1];
	}
	for(int j=1;j<20;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[j][i]=max( st[j-1][i],st[j-1][i+(1<<(j-1))] );
		}
	}
	int b,y,r,ans;
	while(q--){
		cin>>b>>y>>r;
		int ll=1,rr=n,res=n+1;
		while(ll<=rr){		//二分查找第一个吃不掉的 
			int mid=(ll+rr)>>1;
			if( ST(ll,mid)>b ){
				res=mid;rr=mid-1;
			}else {
				ll=mid+1;
			}
		}
		//res-1位置是最后能吃掉的，跟r时间内所能达到的最远的位置比较一下 
		int t=upper_bound( x+1,x+n+1,y+r )-x-1;
		if( t>=res-1 ){
			ans=b+s[res-1];
		}else {
			ans=b+s[t];
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg[1]=0;
	for(int i=2;i<N;i++){
		lg[i]=lg[i>>1]+1;
	}
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>c>>T;
	if( 15<=c&&c<=17 )while(T--)solveC();
	else while(T--)solve();
	return 0;
}
