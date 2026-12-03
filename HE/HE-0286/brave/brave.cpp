#include<bits/stdc++.h>
using namespace std;
#define int long long
long long n,q,a[500010],p[500010],pos1,pos2,ans,d[500010],s[500010];
bool vis[500010];
void dfs(int x,int b,int r,bool direct){
	if(pos1==0&&direct==1||pos2==n+1&&direct==0){
		ans=max(ans,b);
		return;
	}
//	cerr<<x<<" "<<b<<" "<<r<<" "<<p[pos2]-p[x]<<"\n";
	if(direct==0){
		if(p[pos2]-p[x]<=r){
			r-=p[pos2]-p[x];
			if(b>=a[pos2]){
				b+=a[pos2];
				pos2++;
				dfs(pos2-1,b,r,0);
			}
			else{
				if(vis[pos2]==0){
					vis[pos2]=1;
					dfs(pos2,b,r,1);
				}
				else{
					ans=max(ans,b);
					return;
				}
			}
		}
		else{
			ans=max(ans,b);
			return;
		}
	}
	else{
		if(p[x]-p[pos1]<=r){
			r-=p[x]-p[pos1];
			if(b>=a[pos1]){
				b+=a[pos1];
				pos1--;
				dfs(pos1+1,b,r,1);
			}
			else{
				if(vis[pos1]==0){
					vis[pos1]=1;
					dfs(pos1,b,r,0);
				}
				else{
					ans=max(ans,b);
					return;
				}
			}
		}
		else{
			ans=max(ans,b);
			return;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	long long c,t,b,pp,r;
	cin>>c>>t;
	if(c>=15&&c<=17){
		for(int T=1;T<=t;T++){
			cin>>n>>q;
			s[0]=0;
			d[0]=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				d[i]=max(d[i-1],a[i]-s[i-1]);
				s[i]=s[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>p[i];
			}
			for(int i=1;i<=q;i++){
				cin>>b>>pp>>r;
				long long res1=upper_bound(d+1,d+n+1,b)-d-1,res2=lower_bound(p+1,p+n+1,pp+r)-p;
				if(p[res2]!=pp+r){
					res2--;
				}
				cout<<s[min(res1,res2)]+b<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
	for(int T=1;T<=t;T++){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>p[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>pp>>r;
			pos2=lower_bound(p+1,p+n+1,pp)-p;
			pos1=pos2-1;
			if(pos2==n+1){
				cout<<b<<" ";
				continue;
			}
			ans=-1e18;
			fill(vis+1,vis+n+1,0);
			if(p[pos2]-pp<=r){
				r-=p[pos2]-pp;
				if(b>=a[pos2]){
					b+=a[pos2];
					pos2++;
					dfs(pos2-1,b,r,0);
				}
				else{
					vis[pos2]=1;
					dfs(pos2,b,r,1);
				}
			}
			else{
				cout<<b<<" ";
				continue;
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
