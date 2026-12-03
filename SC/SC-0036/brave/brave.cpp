#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll MAXN=5e5+5,MAXM=20+5;
ll ID,T,n,m,a[MAXN],b[MAXN],sum[MAXN],st[MAXN][MAXM],pos;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>ID>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i],st[i][0]=a[i];
		for(int i=1;1<<i<=n;i++)for(int j=1;j+(1<<i)-1<=n;j++)st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		for(int i=1;i<=n;i++)cin>>b[i];
		for(int i=1;i<=m;i++){
			ll L,R,y,t,to=0;
			cin>>y>>pos>>t;
			L=upper_bound(b+1,b+n+1,pos)-b;
			R=L-1;
			while(1){
				if(sum[R]-sum[L-1]+y<a[L-1]&&sum[R]-sum[L-1]+y<a[R+1])break;
				if(!to){
					ll x=0;
					while(x>=0){
						if(R+(1<<x)<=n&&b[R+(1<<x)]-pos<=t&&sum[R]-sum[L-1]+y>=st[R+1][x]){
							t-=b[R+(1<<x)]-pos;
							R+=1<<x;
							pos=b[R];
							x++;
						}else x--;
					}
					if(R==n||2*(b[R+1]-pos)>t)break;
					to=1;
					t-=2*(b[R+1]-pos);
				}else{
					ll x=0;
					while(x>=0){
						if(L>(1<<x)&&pos-b[L-(1<<x)]<=t&&sum[R]-sum[L-1]+y>=st[L-(1<<x)][x]){
							t-=pos-b[L-(1<<x)];
							L-=1<<x;
							pos=b[L];
							x++;
						}else x--;
					}
					if(L==1||2*(pos-b[L-1])>t)break;
					to=0;
					t-=2*(pos-b[L-1]);
				}
			}
			cout<<y+sum[R]-sum[L-1]<<" ";
		}
		cout<<'\n';
	}
	return 0;
}