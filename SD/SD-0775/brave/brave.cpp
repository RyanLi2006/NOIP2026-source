#include<bits/stdc++.h>
#define pll pair<long long,long long>
using namespace std;
const long long maxn=6e5+7,V=1e9+7,inf=1e18+7;
long long n,a[maxn],x[maxn],vis[maxn],L,R,b,r,q,y,sum[maxn],flg,v[maxn],mix[maxn],dfn[maxn],tot;
namespace sub1{
long long dfs(int p,long long res,long long hp,int dir){     //dir=1 -> right,dir=-1 -> left
	if(p==0||p==n+1||res<0){
		return hp;
	}
	vis[p]++;
	if(vis[p]>=3){
		return hp;
	}
//	cout<<"A"<<p<<' '<<res<<'\n';
	if(a[p]>hp){
		dir*=-1;
		if(dir==1){
			return dfs(R,res-(abs(x[p]-x[R])),hp,dir);
		}
		else{
			return dfs(L,res-(abs(x[p]-x[L])),hp,dir);
		}
	}
	else{
		hp+=a[p];
		if(dir==1){
			R++;
			if(res>=abs(x[p]-x[R])){
				return dfs(R,res-(abs(x[p]-x[R])),hp,dir);
			}
			else{
				return hp;
			}
		}
		else{
			L--;
			if(res>=abs(x[p]-x[L])){
				return dfs(L,res-(abs(x[p]-x[L])),hp,dir);
			}
			else{
				return hp;
			}
		}
	}
	
}
void slove(){
	for(int i=1;i<=n+1;i++){
		vis[i]=0;
	}
	int pos=lower_bound(x+1,x+n+2,y)-x;
	if(pos==n+1||abs(y-x[pos])>r){
		cout<<b<<' ';
		return ;
	}
	L=pos-1;
	R=pos;
	cout<<dfs(pos,r-abs(y-x[pos]),b,1)<<' ';
	return ;
}
}
namespace sub2{
void slove(){
	if(!flg){
		a[n+1]=inf;
		for(int i=1;i<=n+1;i++){
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n+1;i++){
			v[i]=a[i]-sum[i-1];
			mix[i]=max(mix[i-1],v[i]);
		}
		x[n+1]=inf;
		x[0]=-inf;
		flg=1;
	}
	long long pos=upper_bound(x,x+n+1+1,r+y)-x-1;
	long long l=0,r=n+1,mid,res=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(mix[mid]<=b){
			res=mid;
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	cout<<b+sum[min(res,pos)]<<' ';
}
}
namespace sub3{

}
void clean(){
	flg=0;
	tot=0;
	for(int i=0;i<=n+1;i++){
		a[i]=0;
		x[i]=0;
		sum[i]=0;
		v[i]=0;
		dfn[i]=0;
	}
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	long long c,T;
	cin>>c>>T;
	while(T--){
		clean();
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=inf;
//		cout<<"P";
		while(q--){
			cin>>b>>y>>r;
			if(c<=9){
				sub1::slove();
			}
			else if(15<=c&&c<=17){
				sub2::slove();
			}
			else if(18<=c&&c<=19){
				
			}
		}
		cout<<'\n';
	}
	
	return 0;
}
