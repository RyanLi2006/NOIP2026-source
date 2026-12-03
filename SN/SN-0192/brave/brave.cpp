#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],s[N],b[N],f[N][20],g[N][20],c[N];
void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],f[i][0]=g[i][0]=a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>b[i];
	for(int j=0;j<19;j++) for(int i=1;i+(1<<j)<=n;i++) f[i][j+1]=max(f[i][j],f[i+(1<<j)][j]);
	for(int j=0;j<19;j++) for(int i=1+(1<<j);i<=n;i++) g[i][j+1]=max(g[i][j],g[i-(1<<j)][j]);
	for(int ca=1,i,j,t,ty,l,r,tt;ca<=q;ca++){
		cin>>j>>i>>t;ty=1,l=r=i,tt=0;
		while(t){
//			cout<<j<<' '<<i<<' '<<t<<' '<<ty<<endl;
			if(ty){
				if(i>=b[n]) break;
				int po=upper_bound(b+1,b+n+1,i)-b;
				t-=b[po]-i;
				if(t<0) break;
				i=b[po];
				if(j>=a[po]){
					tt=0;
					r=po;
					for(int k=19;~k;k--) if(r+(1<<k)<=n&&j>=f[r][k]) r+=(1<<k);
					if(j<a[r]) r--;
					if(t<b[r]-i){
						int pp=upper_bound(b+1,b+n+1,i+t)-b-1;
						j+=s[pp]-s[po-1];
						break;
					}else{
						t-=b[r]-i;
						j+=s[r]-s[po-1];
						i=b[r];
						r=i;
					}
				}else{
					tt++;
					ty=0;
					t-=i-l;
					if(t<0) break;
					i=l;
				}
			}else{
				if(i<=b[1]) break;
				int po=lower_bound(b+1,b+n+1,i)-b-1;
				t-=i-b[po];
				if(t<0) break;
				i=b[po];
				if(j>=a[po]){
					tt=0;
					l=po;
					for(int k=19;~k;k--) if(l-(1<<k)>=1&&j>=g[l][k]) l-=(1<<k);
					if(j<a[l]) l++;
					if(t<i-b[l]){
						int pp=lower_bound(b+1,b+n+1,i-t)-b;
						j+=s[po]-s[pp-1];
						break;
					}else{
						t-=i-b[l];
						j+=s[po]-s[l-1];
						i=b[l];
						l=i;
					}
				}else{
					tt++;
					ty=1;
					t-=r-i;
					if(t<0) break;
					i=r;
				}
			}
			if(tt>=3) break;
		}
		cout<<j;if(ca<q) cout<<' ';
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int ty,TT=1;
	cin>>ty>>TT;
	while(TT--) sol();
}
