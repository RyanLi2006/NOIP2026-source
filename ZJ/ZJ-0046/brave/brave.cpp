#include <bits/stdc++.h>
using namespace std;
#define int long long
#define inf 0x3f3f3f3f3f3f3f3fll
#define For(i,l,r) for(int i=(l);i<=(r);++i)
#define Rof(i,l,r) for(int i=(l);i>=(r);--i)
bool M_S;
namespace cjr2010{
	namespace SUB0{
		const int N=(int)(5e5+5);
		int n,q,a[N],x[N],pa[N],sa[N];
		const int M=45;
		int m[2][N],f[2][N][M],g[2][N][M];
		// 从这个魔物开始考虑，初始攻击力在 [f[i],f[i+1]),f[n+1]=inf 时会卡关于 g[i]，g[i]=0 表示不卡关。
		int ql[N],qr[N],stk[N],top;
		int suma(int l,int r){
			if(l>r) return 0;
			return pa[r]-pa[l-1];
		}
		void MAIN1(){
			cin>>n>>q;
			For(i,1,n) cin>>a[i];
			For(i,1,n) pa[i]=pa[i-1]+a[i];
			sa[n+1]=0;
			Rof(i,n,1) sa[i]=sa[i+1]+a[i];
			For(i,1,n) cin>>x[i];
			top=0;
			For(i,1,n){
				while(top&&a[stk[top]]+pa[stk[top]]<=a[i]+pa[i]) top--;
				ql[i]=stk[top],stk[++top]=i;
			}
			top=0;
			Rof(i,n,1){
				while(top&&a[stk[top]]+sa[stk[top]]<=a[i]+sa[i]) top--;
				qr[i]=stk[top],stk[++top]=i;
			}
			// For(i,1,n) cout<<ql[i]<<" ";
			// cout<<"\n";
			// For(i,1,n) cout<<qr[i]<<" ";
			// cout<<"\n";
			{
				int _=0;
				// m[_][0]=1;
				// f[_][0][0]=1;
				// g[_][0][0]=0;
				For(i,1,n){
					m[_][i]=0;
					if(a[i]>1){
						m[_][i]=1;
						f[_][i][1]=1;
						g[_][i][1]=i;
					}
					// max(1<=p<i),a[p]>a[p+1,i]+a[i] a[p]+pa[p]>pa[i]+a[i]
					int nowg=ql[i],nowf=a[i];
					m[_][i]++;
					f[_][i][m[_][i]]=nowf;
					g[_][i][m[_][i]]=nowg;
					while(nowg){
						nowf+=a[nowg]-(nowf+suma(nowg+1,i));
						nowg=ql[nowg];
						m[_][i]++;
						f[_][i][m[_][i]]=nowf;
						g[_][i][m[_][i]]=nowg;
					}
				}
			}
			{
				int _=1;
				// m[_][0]=1;?
				// f[_][0][0]=1;
				// g[_][0][0]=0;
				Rof(i,n,1){
					m[_][i]=0;
					if(a[i]>1){
						m[_][i]=1;
						f[_][i][1]=1;
						g[_][i][1]=i;
					}
					// min(i<p<=n),a[p]>a[i,p-1]+a[i] a[p]+sa[p]>sa[i]+a[i]
					int nowg=qr[i],nowf=a[i];
					m[_][i]++;
					f[_][i][m[_][i]]=nowf;
					g[_][i][m[_][i]]=nowg;
					while(nowg){
						nowf+=a[nowg]-(nowf+suma(i,nowg-1));
						nowg=qr[nowg];
						m[_][i]++;
						f[_][i][m[_][i]]=nowf;
						g[_][i][m[_][i]]=nowg;
					}
				}
			}
			// For(i,1,n){
			// 	cout<<i<<" "<<m[1][i]<<":\n";
			// 	For(j,1,m[1][i]) cout<<f[1][i][j]<<" ";
			// 	cout<<"\n";
			// 	For(j,1,m[1][i]) cout<<g[1][i][j]<<" ";
			// 	cout<<"\n";
			// }
			// cout<<"\n";
			For(cjr,1,q){
				int b,y,c;
				cin>>b>>y>>c;
				// continue;//
				int r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
				if(r>n||c<x[r]-y){cout<<b<<" ";continue;}
				c+=y-x[l];
				bool _=1;
				bool gl=0,gr=0;
				while(1){
					// cerr<<"!!!\n";
					if(!_){
						int l0=l;
						int p=upper_bound(f[_][l]+1,f[_][l]+m[_][l]+1,suma(l+1,r-1)+b)-f[_][l]-1;
						// cout<<p<<"\n";
						if(!g[_][l][p]||c<x[r]-x[g[_][l][p]]){
							l=min(l,(int)(lower_bound(x+1,x+n+1,x[r]-c)-x)-1);
							break;
						}
						c-=x[r]-x[g[_][l][p]];
						l=g[_][l][p];
						if(l==l0) gl=1;
						else gl=0;
					}
					else{
						int r0=r;
						int p=upper_bound(f[_][r]+1,f[_][r]+m[_][r]+1,suma(l+1,r-1)+b)-f[_][r]-1;
						// cout<<suma(l+1,r-1)+b<<" "<<p<<" "<<c<<"\n";
						if(!g[_][r][p]||c<x[g[_][r][p]]-x[l]){
							r=max(r,(int)(upper_bound(x+1,x+n+1,x[l]+c)-x-1)+1);
							break;
						}
						c-=x[g[_][r][p]]-x[l];
						r=g[_][r][p];
						if(r==r0) gr=1;
						else gr=0;
					}
					if(gl&&gr) break;
					// cout<<_<<" ";cout<<l<<" "<<r<<" "<<c<<"\n";
					_=!_;
				}
				// cout<<l<<" "<<r<<"\n";
				cout<<suma(l+1,r-1)+b<<" ";
			}
			cout<<"\n";
		}
		void _MAIN1(){
			// ...
		}
		void MAIN(int T){
			For(_,1,T) MAIN1(),_MAIN1();
		}
	}
	int SUB,T;
	void MAIN(){
		cin>>SUB>>T;
		SUB0::MAIN(T);
	}
}
bool M_T;
signed main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);cjr2010::MAIN();
	cerr<<(&M_S-&M_T)/1048576.0<<"MiB\n";
	return 0;
}