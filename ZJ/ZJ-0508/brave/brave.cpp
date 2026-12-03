#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N];
queue<int> qu1,qu2;//qu1 begin's left qu2 begin's right
void solve(int n,int b,int y,int r){
	while(!qu1.empty()) qu1.pop();
	while(!qu2.empty()) qu2.pop();
	for(int i=n;i>=1;i--) if(x[i]<y) qu1.push(i);
	for(int i=1;i<=n;i++) if(x[i]>y) qu2.push(i);
	bool toward=true,win=true;//true right false left
	while(r>0){
		if(toward){
			if(qu2.empty()) break;
			int i=qu2.front();
			if(abs(x[i]-y)>r) break;
			r-=abs(x[i]-y);
			if(a[i]<=b){
				win=true;
				b+=a[i];
				qu2.pop();
			}else{
				toward=false;
				if(!win) break;
				win=false;
			}
			y=x[i];
		}else{
			if(qu1.empty()) break;
			int i=qu1.front();
			if(abs(x[i]-y)>r) break;
			r-=abs(x[i]-y);
			if(a[i]<=b){
				win=true;
				b+=a[i];
				qu1.pop();
			}else{
				toward=true;
				if(!win) break;
				win=false;
			}
			y=x[i];
		}
	}cout<<b;
	return ;
}
int c[N];
void solve1(){
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=2;i<=n;i++) a[i]+=a[i-1];
	c[1]=a[1];
	int tans=a[1];
	for(int i=2;i<=n;i++){
		if(tans+a[i-1]<a[i]-a[i-1]){
			tans=a[i]-a[i-1]*2;
		}c[i]=tans;
	}
//	for(int i=1;i<=n;i++) cout<<c[i]<<" ";
//	cout<<"\n";
	for(int i=1;i<=q;i++){
		int b,y,r;cin>>b>>y>>r;
		int tx=upper_bound(c+1,c+1+n,b)-c;
		int ty=lower_bound(x+1,x+1+n,r+y)-x;
		if(x[ty]!=r+y) ty--;
		if(a[tx]!=b) tx--;
//		cout<<"txty"<<b<<" "<<c[tx]<<" ";
		if(tx<=ty){
//			cout<<"a";
			cout<<a[tx]+b;
		}else{
			cout<<a[ty]+b;
		}
		if(i!=q) cout<<" ";
	}cout<<"\n";
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		if(c>=15&&c<=17){
			solve1();
			continue;
		}
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			int b,y,r;cin>>b>>y>>r;
			solve(n,b,y,r);
			if(i!=q) cout<<" ";
		}cout<<"\n";
	}return 0;
}