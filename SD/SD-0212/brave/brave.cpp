#include<cstdio>
#include<iostream>
#include<algorithm>
#define LL long long
using namespace std;
const int N=5e5+100;
int c,t,n,q;
bool vis[N];
LL a[N],x[N],b,y,r,sum[N],nd[N];
void Work(){
	int pl=lower_bound(x+1,x+n+1,y)-x;
	int pr=pl-1,op=1;
	for(int i=1;i<=n;i++) vis[i]=0;
	while(true){
		if(op==1){
			if(pr==n) break;
			if(x[pr+1]-y>r) break;
			r-=x[pr+1]-y; y=x[pr+1];
			if(b>=a[pr+1]) b+=a[++pr];
			else{
				op=-1;
				if(vis[pr+1]) break;
				vis[pr+1]=1;
			}
		}
		else{
			if(pl==1) break;
			if(y-x[pl-1]>r) break;
			r-=y-x[pl-1]; y=x[pl-1];
			if(b>=a[pl-1]) b+=a[--pl];
			else{
				op=1;
				if(vis[pl-1]) break;
				vis[pl-1]=1;
			}
		}
	}
	cout<<b;
}
void solve1(){
	cin>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			Work();
			if(i!=q) cout<<" ";
		} 
		cout<<"\n";
	}
}
void solve2(){
	cin>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++){
			nd[i]=nd[i-1];
			if(sum[i-1]<a[i]) nd[i]=max(nd[i],a[i]-sum[i-1]);
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int id=upper_bound(nd+1,nd+n+1,b)-nd-1;
			int pr=upper_bound(x+1,x+id+1,y+r)-x-1;
			cout<<b+sum[pr];
			if(i!=q) cout<<" ";
		} 
		cout<<"\n";
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c;
	if(c>=15&&c<=17) solve2();
	else solve1();
	return 0;
}
