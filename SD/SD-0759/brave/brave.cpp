#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int a[N],x[N],l[N];
int n,q;
int val[N];
signed solve1(){
	cin >>n>>q;
	for(int i=1;i<=n;i++) cin >>l[i];
	for(int i=1;i<=n;i++) cin >>x[i];
	while(q--){
		for(int i=1;i<=n;i++) a[i]=l[i];
		int b,y,r;
		cin >>b>>y>>r;
		int upp=lower_bound(x+1,x+n+1,y)-x;
		if(upp>n) {
			// 走超了 
			cout<<b<<" ";
			continue;
		}
		if(x[upp]-y>r){
			// 走不到下一个点 
			cout<<b<<" ";
			continue;
		}
		int fangx=1;
		int now=upp;
		if(a[upp]>b){
			//打不过 
			if(upp==1){
				//走超了 
				cout<<b<<" ";
				continue;
			}
			int dis=x[upp]-y+x[upp]-x[upp-1];
			if(dis>r){
				//走不到 
				cout<<b<<" ";
				continue;
			}
			else{
				if(a[upp-1]>b){
					cout<<b<<" ";
					continue;
				}
				else r-=dis,b+=a[upp-1],fangx=2,now=upp-1,a[upp-1]=0;
			}
		}else r-=x[upp]-y,b+=a[upp],fangx=1,a[upp]=0;
		while(true){
			if(fangx==1){
				int upp=now+1;
				//cout <<upp<<endl;
				if(upp>=n+1) break;
				else{
					if(x[upp]-x[now]>r) break;
					int xq=a[upp];
					if(b<xq){
						fangx=2;
					}else b+=xq,a[upp]=0;
					r-=x[upp]-x[now];
					now=upp;
				}
			}
			else{
				int upp=now-1;
				//cout <<upp<<endl;
				if(upp<=0) break;
				else{
					if(x[now]-x[upp]>r) break;
					int xq=a[upp];
					if(b<xq){
						fangx=1;
					}else b+=xq,a[upp]=0;
					r-=x[now]-x[upp];
					now=upp;
				}
			}
			
		}
		cout <<b<<" ";
	}
	cout <<"\n";
}
void solve2(){
	cin >>n>>q;
	for(int i=1;i<=n;i++) cin >>l[i];
	for(int i=1;i<=n;i++) cin >>x[i];
	l[n+1]=1e18+1;
	x[n+1]=1e18+1;
	for(int i=1;i<=n+1;i++) {
		//val[i]=val[i-1]+l[i];
		if(val[i-1]+a[i-1]>=l[i]) a[i]=a[i-1];
		else a[i]=a[i-1]+l[i]-val[i-1];	//需要达到多少 
		val[i]=val[i-1]+l[i];	//获得的价值; 
		//cout <<i<<" "<<a[i]<<" "<<val[i]<<endl;
	}
	
	while(q--){
		int b,y,r;
		cin >>b>>y>>r; 
		int zy=upper_bound(x+1,x+n+1,y+r)-x-1;//达到的最远地方
		int nj=upper_bound(a+1,a+n+1,b)-a-1;//限制最远
		if(zy==0||nj==0) cout <<b<<" "; 
		else cout <<b+val[min(zy,nj)]<<" ";
	}
	cout <<endl;
}
int c,t;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >>c>>t;
	if(c>=15)while(t--) solve2();
	else while(t--) solve1();
	return 0;
}

