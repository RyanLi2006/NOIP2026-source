#include<bits/stdc++.h>
# define Maxn 5005
# define ll long long
# define mod 1000000007
using namespace std;
int cid,T,n,P;
int a[Maxn];

ll ksm(ll a,ll b) {
	ll res=1;
	while(b) {
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

struct Baoli {
	string s;
	map<string,bool> mp;
	queue<string> q;
	
	void Solve() {
		mp.clear(); 
		
		s="";
		for(int i=1;i<=n;i++) s=s+to_string(a[i]);
		q.push(s);
		mp[s]=1;
		
		ll ans=0;
		while(!q.empty()) {
			string h=q.front();q.pop();
//			cout<<h<<endl; 
			
			int sum=0;
			for(int i=1;i<=n;i++) sum+=(h[i-1]-'0');
			ans=(ans+ksm(P,sum))%mod;
			
			for(int x=1;x<=n;x++) {
				for(int l=1;l<=x;l++) {
					for(int r=x;r<=n;r++) {
						string t=h;
						for(int i=l-1;i<=r-1;i++)
						t[i]=(x+'0');
						if(!mp.count(t)) {
							mp[t]=1;
							q.push(t);			
						}
					}
				}
			}
		}
		
		printf("%lld\n",ans);
	}
}Baoli;

//struct DP {
//	ll f[505][505][505];
//	
//	void Solve() {
//		for(int i=1;i<=n;i++) {
//			f[i][i][i]=ksm(P,i);
//			f[i][i][0]=ksm(P,a[i]);
//		} 
//		
//		for(int len=2;len<=n;len++) {
//			for(int l=1;l+len-1<=n;l++) {
//				int r=l+len-1;
//				
//				for(int col=l;col<=r;col++) {
//					f[l][r][col]=ksm(ksm(P,col),r-l+1);
//					for(int x=l;x<=r;x++) {
//						if(x==col) continue ;
//						for(int L=l;L<=x;L++) {
//							for(int R=x;R<=r;R++) {
//								if(L==l&&r==R) continue ;
//								
//							}
//						}
//					}
//				}
//			}
//		}
//		
//		ll ans=0;
//		for(int i=0;i<=n;i++) ans=(ans+f[1][n][i])%mod;
//		printf("%lld\n",ans);
//		printf("%lld\n",f[1][n][0]);
//		
//		for(int l=1;l<=n;l++) {
//			for(int r=1;r<=n;r++) {
//				for(int i=0;i<=n;i++) {
//					printf("%d %d %d: %lld\n",l,r,i,f[l][r][i]);
//				}
//			}
//		} 
//		
//		for(int i=1;i<=n;i++) {
//			for(int j=1;j<=n;j++) {
//				for(int k=0;k<=n;k++)
//				f[i][j][k]=0;
//			}
//		}	
//	}
//}DP;

struct SolveB {
	ll f[Maxn][Maxn][2];
	
	ll Calc(int P,int L,int R) {
		if(P==1) return (ll)(L+R)*(R-L+1)/2%mod;
		return (ksm(P,R+1)-ksm(P,L)+mod)*ksm(P-1,mod-2)%mod;
	}
	
	ll g[Maxn][2];
	
	void Solve() {
		for(int i=1;i<=n;i++) {
			f[i][i][0]=1;
			f[i][i][1]=(1+ksm(P,i))%mod;
		}
		
		for(int len=2;len<=n;len++) {
			for(int l=1;l+len-1<=n;l++) {
				int r=l+len-1;
				
				f[l][r][0]=0;
				f[l][r][1]=1;
				
				for(int x=l;x<=r;x++) {
					g[l-1][0]=1;
					g[l-1][1]=1;
					for(int i=l;i<=r;i++) {
						g[i][0]=g[i-1][0]*ksm(P,x)%mod;
						g[i][1]=g[i-1][1]*ksm(P,x)%mod;
						if(i!=x) {
							for(int j=l;j<=i;j++) {
								g[i][0]=(g[i][0]+g[j-1][0]*f[j][i][0])%mod;
								g[i][1]=(g[i][1]+g[j-1][1]*((j==l||i==r)?f[j][i][1]:f[j][i][0])%mod)%mod;
							}	
						} 
					}
					f[l][r][0]=(f[l][r][0]+g[r][0])%mod;
					f[l][r][1]=(f[l][r][1]+g[r][1])%mod;
				}
				
			}
		}
		printf("%lld\n",f[1][n][1]);
	}
}SolveB;

int main() {
//	freopen("bird1.in","r",stdin);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	scanf("%d%d",&cid,&T);
	while(T--) {
		scanf("%d%d",&n,&P);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		
		if(n<=6) {
			Baoli.Solve();
			continue ;
		}
		
		bool fgB=0;
		for(int i=1;i<=n;i++) fgB|=(a[i]!=0);
		if(!fgB) {
			SolveB.Solve();
			continue ;
		}
		
//		DP.Solve();
	}
	
	return 0;
}
