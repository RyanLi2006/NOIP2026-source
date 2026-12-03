#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
const int inf=0x3f3f3f3f,INF=0x3f3f3f3f3f3f3f3f;
const int tianyiblue=0x66ccff;
const int mod=1e9+7;
using namespace std;
int pw[505],n,p;
set<vector<int> >st;
void dfs(int x,vector<int>vec){
	if(!x){
		st.insert(vec);
		return;
	}vector<int>tmp;
	for(int i=0;i<(int)vec.size();++i){
		for(int j=i;j<(int)vec.size();++j){
			for(int k=i;k<=j;++k){
				tmp=vec;
				for(int p=i;p<=j;++p)
					tmp[p]=k+1;
				dfs(x-1,tmp);
			}
		}
	}tmp=vec,dfs(x-1,tmp);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int cid,t;cin>>cid>>t;
	while(t--){
		cin>>n>>p,pw[0]=1;
		vector<int>vec;
		for(int i=1;i<=n;++i){
			int val;cin>>val;
			pw[i]=pw[i-1]*p%mod;
			vec.push_back(val);
		}st.clear(),dfs(6,vec);
		int ans=0;
		for(auto v:st){
			int val=1;
			for(int x:v)val=val*pw[x]%mod;
			ans=(ans+val)%mod;
		}cout<<ans<<'\n';
//		for(int i=1;i<=n;++i){
//			f[i][i][1][0][0]=pw[i];
//			if(i!=1)f[i][i][1][1][0]=pw[i-1];
//			if(i!=n)f[i][i][1][0][1]=pw[i+1];
//		}
//		for(int len=2;len<=n;++len){
//			for(int l=1;l<=n-len+1;++l){
//				int r=l+len-1;
//				f[l][r][0][0][0]=0,f[l][r][0][1][0]=0,f[l][r][0][0][1]=0,f[l][r][0][1][1]=0;
//				f[l][r][1][0][0]=0,f[l][r][1][1][0]=0,f[l][r][1][0][1]=0,f[l][r][1][1][1]=0;
//				for(int k=l;k<r;++k)
//					for(int bl=0;bl<2;++bl)
//						for(int br=0;br<2;++br)
//							f[l][r][0][bl][br]=(f[l][r][0][bl][br]+f[l][k][1][bl][1]*f[k+1][r][0][0][br]%mod+f[l][k][1][bl][0]*(f[k+1][r][0][1][br]+f[k+1][r][0][0][br])%mod)%mod;
//				f[l][r][1][0][0]=(f[l][r][1][0][0]+(f[l+1][r][0][1][0]+f[l+1][r][0][0][0])*pw[r]%mod)%mod;
//				f[l][r][1][0][0]=(f[l][r][1][0][0]+(f[l][r-1][0][0][1]+f[l][r-1][0][0][0])*pw[l]%mod)%mod;
//				if(l!=1)f[l][r][1][1][0]=(f[l][r][1][1][0]+(f[l][r-1][0][0][1]+f[l][r-1][0][0][0])*pw[l-1]%mod)%mod;
//				if(r!=n)f[l][r][1][0][1]=(f[l][r][1][0][1]+(f[l-1][r][0][1][0]+f[l-1][r][0][0][0])*pw[r+1]%mod)%mod;
//				f[l][r][0][0][0]=(f[l][r][0][0][0]+f[l][r][1][0][0])%mod;
//				f[l][r][0][1][0]=(f[l][r][0][1][0]+f[l][r][1][1][0])%mod;
//				f[l][r][0][0][1]=(f[l][r][0][0][1]+f[l][r][1][0][1])%mod;
//			}
//		}g[0][0]=1,g[0][1]=0;
//		for(int i=1;i<=n;++i){
//			g[i][0]=0,g[i][1]=(g[i-1][0]+g[i-1][1])%mod;
//			for(int j=1;j<=i;++j){
//				g[i][0]=(g[i][0]+g[j-1][1]*f[j][i][0][0][0]%mod)%mod;
//				if(i-j+1>=2){
//					g[i][0]=(g[i][0]+g[j-1])
//				}
//			}
//		}
	}
	return 0;
}
/*
哎，几乎不会任何部分分，本来 T4 可能还想了一点，但现在也写不完了。 
APIO 已经不指望了，希望还能有一个一等在吧。
小涵，我想要，我想要你知道，无论这世界多糟糕，未来的你会光芒万丈。
替我走下去。 
*/
