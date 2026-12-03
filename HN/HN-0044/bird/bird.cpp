#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char ch=getchar_unlocked();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar_unlocked();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar_unlocked();
	}
	return x*f;
}
const int mod=1e9+7;
int cid,t,n,p;
map<vector<int>,bool> vis;
inline int qp(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cid>>t;
	while(t--){
		n=read(),p=read();
		queue<vector<int> > q;
		vector<int> v(n+1);
		vis.clear();
		for(int i=1;i<=n;i++){
			v[i]=read();
		}
		q.push(v);
		vis[v]=1;
		while(!q.empty()){
			vector<int> now=q.front();q.pop();
			for(int x=1;x<=n;x++){
				for(int l=1;l<=x;l++){
					for(int r=x;r<=n;r++){
						vector<int> tmp=now;
						for(int j=l;j<=r;j++){
							tmp[j]=x;
						}
						if(vis.find(tmp)==vis.end()){
							vis[tmp]=1;
							q.push(tmp);
						}
					}
				}
			}
		}
		int ans=0;
		for(auto x:vis){
			vector<int> tmp=x.first;
			int s=0;
			for(int y:tmp)
				(s+=y)%=mod;
			(ans+=qp(p,s))%=mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
