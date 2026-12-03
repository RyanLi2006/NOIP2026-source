#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],pos[N],sum[N],dif[N]; 
int sol(int b,int x,int rem){
	int p=upper_bound(pos+1,pos+n+1,x)-pos,sgn=1,pwr=b;
	if(p==n+1)return b;
	rem-=pos[p]-x;
	if(rem<0)return b;
	int l=p,r=p-1,f1=0,f2=0;
	while(rem>=0){
		if(pwr>=a[p]){
			pwr+=a[p];
			f1=0;
			if(sgn)r++;
			else l--;
		}else{
			sgn^=1;
			f1=1;
		}
		int dis;
		if(sgn){
			dis=pos[r+1]-pos[p];
			p=r+1;
		}else{
			dis=pos[p]-pos[l-1];
			p=l-1;
		}
		if(p==0||p==n+1||f1&&f2)break;
		rem-=dis;
		f2=f1;
	}
	return pwr;
}
void solve1(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>pos[i];
	for(int i=1;i<=q;i++){
		int b,x,r;
		cin>>b>>x>>r;
		cout<<sol(b,x,r)<<" \n"[i==q];
	}
}
void solve2(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		dif[i]=max(dif[i-1],a[i]-sum[i-1]);
	}
	for(int i=1;i<=n;i++)cin>>pos[i];
	for(int i=1;i<=q;i++){
		int k,x,r;
		cin>>k>>x>>r;
		int p1=upper_bound(pos+1,pos+n+1,x+r)-pos-1;
		int p2=upper_bound(dif+1,dif+n+1,k)-dif-1;
		cout<<k+sum[min(p1,p2)]<<" \n"[i==q];
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c<=9)solve1();
		else solve2();
	}
	return 0;
} 
