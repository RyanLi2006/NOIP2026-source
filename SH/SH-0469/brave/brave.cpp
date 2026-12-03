#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+5;
int a[maxn],x[maxn],lest[maxn],sum[maxn];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int it=lower_bound(x+1,x+n+1,y)-x;
		if(it>n){
			cout<<b;
			if(q!=0)cout<<' ';
			continue;
		}
		int L=it-1,R=it;
		int face=1;
		int cnt=0;
		while(1){
			if(face&&R>n){
				cout<<b;
				if(q!=0)cout<<' ';
				break;
			}if(!face&&L<=0){
				cout<<b;
				if(q!=0)cout<<' ';
				break;
			}if(face){
				int dis=x[R]-y;
				r-=dis;
				if(r<0){
					cout<<b;
					if(q!=0)cout<<' ';
					break;
				}
				y=x[R];
				if(b>=a[R]){
					b+=a[R];
					cnt=0;
					R++;
				}else{
					cnt++;
					face=0;
					if(cnt==2){
						cout<<b;
						if(q!=0)cout<<' ';
						break;
					}
				}
			}else{
				int dis=y-x[L];
				r-=dis;
				if(r<0){
					cout<<b;
					if(q!=0)cout<<' ';
					break;
				}
				y=x[L];
				if(b>=a[L]){
					b+=a[L];
					cnt=0;
					L--;
				}else{
					cnt++;
					face=1;
					if(cnt==2){
						cout<<b;
						if(q!=0)cout<<' ';
						break;
					}
				}
			}
		}
	}cout<<'\n';
}
void solve1(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		lest[i]=0;
	}
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=n;i++){
		lest[i]=max(lest[i-1],a[i]-sum[i-1]);
		sum[i]=sum[i-1]+a[i];
	//	cout<<lest[i]<<' '<<sum[i]<<endl;
	}sum[n+1]=sum[n];
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int it=upper_bound(lest+1,lest+n+1,b)-lest-1;
		int ti=upper_bound(x+1,x+n+1,y+r)-x-1;
		cout<<sum[min(ti,it)]+b;
		if(q!=0)cout<<' ';
	}cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	if(c==15||c==16||c==17){
		while(t--){
			solve1();
		}cout<<endl;
		return 0;
	}
	while(t--){
		solve();
	}cout<<endl;
	return 0;
} 
