#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline int read();
inline void write(int x);
int c,t;
int n,q;
int const D=2e5+5;
int a[D],b[D];
vector<int>s[D];
bool p[D];
bool g[D];
int ans;
void dfs1(int x){
	vector<int>df;
	int cnt1=0;
	for(int i=0;i<s[x].size();i++){
		int to=s[x][i];
		if(p[to]==true&&g[to]==true){
			df.push_back(a[to]);
			cnt1++;
		}
	}
	int wl;
	if(a[x]!=b[x]){
		sort(df.begin(),df.end());
		if(cnt1==0){
			wl=min(a[x],b[x]);
		}
		else if(cnt1==1){
			wl=min(a[x]+df[df.size()-1],b[x]);
		}
		else{
			wl=min(a[x]+df[df.size()-1]+df[df.size()-2],b[x]);
		}
	}
	else{
		wl=b[x];
	}
	bool flag=true;
	for(int i=1;i<=n;i++){
		if(p[i]==true&&g[i]==true){
			flag=false;
			g[i]=false;
			dfs1(i);
			g[i]=true;
		}
	}
	if(flag){
		ans=min(ans,wl);
	}
}
void dfs(int x,int w,int r){
	if(w==0&&r==0){
		for(int i=1;i<=n;i++){
			int cnt1=0;
			if(p[i]==false)continue;
			for(int j=0;j<s[i].size();j++){
				if(p[s[i][j]])cnt1++;
			}
			if(cnt1<=1){
				g[i]=false;
				dfs1(i);
				g[i]=true;
			}
		}
		return;
	}
	if(r>0){
		for(int i=1;i<=n;i++){
			if(p[i]==false)continue;
			p[i]=false;
			dfs(i,w,r-1);
			p[i]=true;
		}
	}
	if(w>0){
		for(int i=0;i<s[x].size();i++){
			int to=s[x][i];
			if(p[to]){
				p[to]=false;
				dfs(to,x-1,r);
				p[to]=true;
			}
		}
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read(),b[i]=read();
		for(int i=1;i<n;i++){
			int u=read(),v=read();
			s[u].push_back(v);
			s[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			ans=INT_MAX;
			for(int j=1;j<=n;j++)p[j]=true,g[j]=true;
			int w=read(),r=read();
			for(int i=1;i<=n;i++){
				p[i]=false;
				dfs(i,w,r);
				p[i]=true;
			}
			printf("%d\n",ans);
		}
	}
	return 0;
}
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-f;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
