#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=10000;
int c,T,n,p,len,a[N];
const int mod=1e9+7;
struct no{
	int x,y,z;
}b[N];
bool cmp(no a,no b){
	if(a.x<b.x)return 1;
	if(a.x==b.x&&a.y<b.y)return 1;
	if(a.x==b.x&&a.y==b.y&&a.z<b.z)return 1;
	return 0;
}
int qpow(int x,int y){
	if(y==0)return 1;
	if(y==1)return x;
	if(y%2==0)return qpow(x*x%mod,y/2);
	return qpow(x*x%mod,y/2)*x%mod;
}
void sc(int t){
	if(t>=4){
		b[++len].x=a[1],b[len].y=a[2],b[len].z=a[3];
		return ;
	}
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++){
			for(int co=l;co<=r;co++){
			
				int x=a[1],y=a[2],z=a[3];
				for(int i=l;i<=r;i++)a[i]=co;
				sc(t+1);
				a[1]=x,a[2]=y,a[3]=z;
			}
		}
	sc(t+1);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		len=0;
		sc(1);
		int ans=0;
		sort(b+1,b+1+len,cmp);
		b[0].x=-1;
		for(int i=1;i<=len;i++){
			if(n==1&&b[i].x!=b[i-1].x)ans=(ans+qpow(p,b[i].x))%mod;
			if(n==2&&(b[i].x!=b[i-1].x||b[i].y!=b[i-1].y))ans=(ans+qpow(p,b[i].x+b[i].y))%mod;
			if(n==3&&(b[i].x!=b[i-1].x||b[i].y!=b[i-1].y||b[i].z!=b[i-1].z))ans=(ans+qpow(p,b[i].x+b[i].y+b[i].z))%mod;
		}
		cout<<ans<<"\n";
	}
}