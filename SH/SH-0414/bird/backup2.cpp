#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr ll mod=1e9+7;

int T;

int n,p;
int s[5005];

ll pw[6405];

ll f[85][85][85];

ll g[85][85][85][85]; 

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>T>>T;
	
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;++i) cin>>s[i];
		
		pw[0]=1;
		for(int i=1;i<=n*n;++i) pw[i]=pw[i-1]*p%mod;
		
		memset(f,0,sizeof(f));
		memset(g,0,sizeof(g)); 
		
		for(int l=n;l>=1;--l){
			f[l][l][0]=f[l][l][l]=pw[l];
			for(int c=1;c<=n;++c) g[l][l][0][c]=1,g[l][l][1][c]=(c==l?
			
			for(int r=l+1;r<=n;++r){
				
			}
		}
	}
	
	return 0;
}
