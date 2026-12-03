#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int T,n,p,a[5005],f[105][10005],ans;
struct st{
	int num,ls,rs;
}t[6000005];
int nm,root[105][10005];
inline void update(int &x,int w,int k,int lt=0,int rt=n+1){
	if(!x) t[x=++nm]={0,0,0};
	t[x].num+=k;
	if(lt==rt) return;
	int mid=(lt+rt)>>1;
	if(w<=mid) update(t[x].ls,w,k,lt,mid);
	else update(t[x].rs,w,k,mid+1,rt);
	t[x].num=(t[t[x].ls].num+t[t[x].rs].num)%mod;
	return;
}
inline int sum(int x,int l,int r,int lt=0,int rt=n+1){
	if(!x || l>r) return 0;
	else if(l<=lt && rt<=r) return t[x].num;
	int mid=(lt+rt)>>1,sm=0;
	if(l<=mid) sm+=sum(t[x].ls,l,r,lt,mid);
	if(mid+1<=r) sm+=sum(t[x].rs,l,r,mid+1,rt);
	return sm%mod;
}
inline int ksm(int ds,int zs){
	int sum=1,num=ds;
	while(zs){
		if(zs&1) sum=sum*num%mod;
		zs>>=1,num=num*num%mod;
	}
	return sum;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> T >> T;
	while(T--){
		cin >> n >> p;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		nm=0;
		for(int i=1;i<=n;i++){
			f[i][i]=1;
			update(root[1][i],i,1);
		}
		f[n+1][a[1]]=1;
		update(root[1][a[1]],a[1],1);
		for(int i=2;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int k=0;k<=(i-1)*n;j++){
					f[j][k]=0;
				}
			}
			for(int j=1;j<=n;j++){
				for(int k=0;k<=(i-1)*n;k++){
					f[j][k+j]=sum(root[j][k],1,j-1);
				}
			}
			for(int k=0;k<=(i-1)*n;k++){
				f[n+1][k+a[i]]=sum(root[n+1][k],1,n);
			}
			for(int j=1;j<=n+1;j++){
				for(int k=0;k<=i*n;k++){
					for(int w=1;w<=n+1;w++){
						update(root[w][k],j,f[i][k]);
					}
				}
			}
		}
		for(int j=1;j<=n;j++){
			for(int i=1;i<=n*n;i++){
				ans=(ans+ksm(p,f[j][i]))%mod;
			}
		}
		for(int i=0;i<=n+1;i++){
			for(int j=0;j<=n*n;j++){
				f[i][j]=root[i][j]=0;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
