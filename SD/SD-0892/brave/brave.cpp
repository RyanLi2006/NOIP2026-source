#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t,n,q,a[N],x[N],s[N],need[N],b,y,r,viss[N];
void solvea(){
	cin>>t;
	for(int tt=1;tt<=t;tt++){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i],viss[i]=1;
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int Q=1;Q<=q;Q++){
			queue <int> QQ;
			cin>>b>>y>>r;
			int now=y,ans=b,vis=1;
			int L=0,R=0;
			if(now<x[1]) R=1,L=0;
			else if(now>x[n]) L=n,R=n+1;
			else{
				int ll=1,rr=n;
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					if(x[mid]<=now) ll=mid+1,L=mid;
					else rr=mid-1;
				}
				ll=1,rr=n;
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					if(x[mid]>now) rr=mid-1,R=mid;
					else ll=mid+1;
				}
			}
			while(r>=0){
				if(vis==-1&&L==0) break;
				if(vis==1&&R==n+1) break;
				if(ans<a[L]&&ans<a[R]) break;
				if(now==x[L]&&L!=0&&viss[L]){
					if(ans>=a[L]) ans+=a[L],viss[L]=0,QQ.push(L),L--;
					else{
						if(vis==1) vis=-1;
						else vis=1;
					}
				}else if(now==x[R]&&R!=n+1&&viss[R]){
					if(ans>=a[R]) ans+=a[R],viss[R]=0,QQ.push(R),R++;
					else{
						if(vis==1) vis=-1;
						else vis=1;
					}
				}
				int dis=0,noww=0;
				if(vis==-1) dis=now-x[L],noww=x[L];
				if(vis==1) dis=x[R]-now,noww=x[R]; 
				if(r<dis) break;
				r-=dis;
				now=noww;
			}
			while(!QQ.empty()){
				viss[QQ.front()]=1;
				QQ.pop();
			}
			cout<<ans;
			if(Q!=q) cout<<" ";
		}
		if(tt!=t) cout<<"\n";
	}
}
void solvec(){
	cin>>t;
	for(int tt=1;tt<=t;tt++){
		cin>>n>>q;
		need[0]=-1e18;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],need[i]=max(a[i]-s[i-1],need[i-1]);
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int Q=1;Q<=q;Q++){
			cin>>b>>y>>r;
			int T=y+r;
			if(x[1]>T){
				cout<<b<<" ";
				continue;
			}
			int ll=1,rr=n,ans=0,anss=0;
			while(ll<=rr){
				int mid=(ll+rr)>>1;
				if(x[mid]<=T) ll=mid+1,ans=mid;
				else rr=mid-1; 
			}
			ll=1,rr=ans;
			while(ll<=rr){
				int mid=(ll+rr)>>1;
				if(need[mid]<=b) ll=mid+1,anss=mid;
				else rr=mid-1;
			}
			cout<<b+s[anss]<<" ";
		}
		cout<<"\n";
	}
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c;
	if(c>=15&&c<=17) solvec();
	else solvea();
	return 0;
}
