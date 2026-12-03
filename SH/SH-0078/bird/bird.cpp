/*brave ∑œ∏Â”≈ªØ 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,n,q,x[500005],y,ls[500005],rs[500005],lb[500005],rb[500005],u,v,dir,fail,lc,rc,fa[500005][25];
ll a[500005],b,r,s[500005];
stack<int> st;
void dfs(int u){
//	cout<<u<<'\n';
	lb[u]=u-1,rb[u]=u+1;
	if(ls[u]!=-1){
		fa[ls[u]][0]=u;
		dfs(ls[u]);
		lb[u]=lb[ls[u]];
	}
	if(rs[u]!=-1){
		fa[rs[u]][0]=u;
		dfs(rs[u]);
		rb[u]=rb[rs[u]];
	}
	return;
}
int ff(int u){
	if(!u) return n+1;
	if(a[fa[u][0]]>b) return u;
	cout<<u<<' ';
	for(int i=1;i<=20;i++){
		if(a[fa[u][i]]>b){
			return ff(fa[u][i-1]);
		}
	}
}
void solve(){
	while(t--){
		cin>>n>>q;
//		cout<<n<<' '<<q<<'\n';
		for(int i=1;i<=n;i++){
			ls[i]=rs[i]=-1;
		}
		x[0]=-1e9-7,x[n+1]=1e9+7,a[0]=a[n+1]=5e15+7,s[0]=0;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++)
			s[i]=s[i-1]+a[i];
		st.push(0);
		for(int i=1;i<=n+1;i++){
			u=-1;
			while(a[i]>a[st.top()]){
				u=st.top();
				st.pop();
			}
			ls[i]=u;
			rs[st.top()]=i;
			st.push(i);
		}
		while(!st.empty()) st.pop();
//		for(int i=1;i<=n;i++) cout<<ls[i]<<' ';cout<<'\n';
//		for(int i=1;i<=n;i++) cout<<rs[i]<<' ';cout<<'\n';
		dfs(ls[n+1]);
		for(int j=1;j<=20;j++)
			for(int i=1;i+(1<<j-1)<=n;i++)
				fa[i][j]=fa[fa[i][j-1]][j-1];
		while(q--){
			cin>>b>>y>>r;
			dir=1,fail=0;
			u=upper_bound(x,x+n+2,y)-x;
			lc=u,rc=u-1;
			r-=x[u]-y;
			y=x[u];
			while(r>=0){
//				cout<<u<<' ';
				if(u>n || u<1) break;
				if(b>=a[u]){
					fail=0;
					if(dir==1){
						v=rb[ff(u)];
						if(r<x[v]-x[u]){
							v=upper_bound(x+u,x+v+1,x[u]+r)-x-1;
							b+=s[v]-s[u-1];
							break;
						}
						r-=x[v]-x[u];
						b+=s[v-1]-s[u-1];
						rc=v-1;
						u=v;
					}else{
						v=lb[ff(u)];
						if(r<x[u]-x[v]){
							v=lower_bound(x+v,x+u+1,x[u]-r)-x;
							b+=s[u]-s[v-1];
							break;
						}
						r-=x[u]-x[v];
						b+=s[u]-s[v];
						lc=v+1;
						u=v;
					}
				}else{
					fail++;
					if(fail==2) break;
					if(dir==1){
						dir=-1;
						v=lc-1;
						r-=x[u]-x[v];
						u=v;
					}else{
						dir=1;
						v=rc+1;
						r-=x[v]-x[u];
						u=v;
					}
				}
			}
			cout<<b<<'\n';
		}
		cout<<'\n';
	}
}
void solveb(){
	while(t--){
		cin>>n>>q;
//		cout<<n<<' '<<q<<'\n';
		for(int i=1;i<=n;i++){
			ls[i]=rs[i]=-1;
		}
		x[0]=-1e9-7,x[n+1]=1e9+7,a[0]=a[n+1]=5e15+7,s[0]=0;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++)
			s[i]=s[i-1]+a[i];
		st.push(0);
		for(int i=1;i<=n+1;i++){
			u=-1;
			while(a[i]>a[st.top()]){
				u=st.top();
				st.pop();
			}
			ls[i]=u;
			rs[st.top()]=i;
			st.push(i);
		}
		while(!st.empty()) st.pop();
//		for(int i=1;i<=n;i++) cout<<ls[i]<<' ';cout<<'\n';
//		for(int i=1;i<=n;i++) cout<<rs[i]<<' ';cout<<'\n';
		dfs(ls[n+1]);
		while(q--){
			cin>>b>>y>>r;
			dir=1,fail=0;
			u=upper_bound(x,x+n+2,y)-x;
			lc=u,rc=u-1;
			r-=x[u]-y;
			y=x[u];
			while(r>=0){
//				cout<<u<<' ';
				if(u>n || u<1) break;
				if(b>=30){
					fail=0;
					if(dir==1){
						v=n+1;
						if(r<x[v]-x[u]){
							v=upper_bound(x+u,x+v+1,x[u]+r)-x-1;
							b+=s[v]-s[u-1];
							break;
						}
						r-=x[v]-x[u];
						b+=s[v-1]-s[u-1];
						break;
					}else{
						v=0;
						if(r<x[u]-x[v]){
							v=lower_bound(x+v,x+u+1,x[u]-r)-x;
							b+=s[u]-s[v-1];
							break;
						}
						r-=x[u]-x[v];
						b+=s[u]-s[v];
						break;
					}
				}
				if(b>=a[u]){
					fail=0;
					if(dir==1){
						v=rb[u];
						if(r<x[v]-x[u]){
							v=upper_bound(x+u,x+v+1,x[u]+r)-x-1;
							b+=s[v]-s[u-1];
							break;
						}
						r-=x[v]-x[u];
						b+=s[v-1]-s[u-1];
						rc=v-1;
						u=v;
					}else{
						v=lb[u];
						if(r<x[u]-x[v]){
							v=lower_bound(x+v,x+u+1,x[u]-r)-x;
							b+=s[u]-s[v-1];
							break;
						}
						r-=x[u]-x[v];
						b+=s[u]-s[v];
						lc=v+1;
						u=v;
					}
				}else{
					fail++;
					if(fail==2) break;
					if(dir==1){
						dir=-1;
						v=lc-1;
						r-=x[u]-x[v];
						u=v;
					}else{
						dir=1;
						v=rc+1;
						r-=x[v]-x[u];
						u=v;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave1.in","r",stdin);
//	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(10<=c && c<=12) solveb();
//	else if(15<=c && c<=17) solvec();
	else solve();
	return 0;
} 
*/
