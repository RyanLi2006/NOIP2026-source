#include<bits/stdc++.h>
using namespace std;
const int N=5e5+7,M=20;
using ll=long long;
ll mx1[N][M],mx2[N][M],s[N];
int a[N],b[N];
ll qmx1(int l,int r){
	int s=__lg(r-l+1);
	return max(mx1[l][s],mx1[r-(1<<s)+1][s]);
}
ll qmx2(int l,int r){
	int s=__lg(r-l+1);
	return max(mx2[l][s],mx2[r-(1<<s)+1][s]);
}
ll read(){
	ll ans=0;
	bool flag=0;
	char ch=getchar();
	while (ch<48 || ch>57){
		if (ch=='-') flag=1;
		ch=getchar();
	}
	while (ch>=48 && ch<=57) ans=(ans<<3)+(ans<<1)+(ch^48),ch=getchar();
	return flag ? -ans : ans;
}
char stk[27];
void write(ll x){
	if (x<0) putchar('-'),x=-x;
	if (x==0){
		putchar('0');
		return ;
	}
	int tp=0;
	while (x) stk[++tp]=(x%10)^48,x/=10;
	for (int i=tp;i;--i)
		putchar(stk[i]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read();int T=read();
	while (T--){
		int n=read(),q=read();
		for (int i=1;i<=n;++i)
			a[i]=read(),s[i]=s[i-1]+a[i];
		for (int i=1;i<=n;++i)
			b[i]=read();
		for (int i=1;i<=n;++i)
			mx1[i][0]=a[i]-s[i-1],mx2[i][0]=a[i]+s[i];
		for (int j=1;j<M;++j)
			for (int i=1;i+(1<<j)-1<=n;++i)
				mx1[i][j]=max(mx1[i][j-1],mx1[i+(1<<j-1)][j-1]),mx2[i][j]=max(mx2[i][j-1],mx2[i+(1<<j-1)][j-1]);
		while (q--){
			ll aa,tt;
			int bb,pl,pr;
			aa=read(),bb=read(),tt=read(),pr=upper_bound(b+1,b+n+1,bb)-b,pl=pr-1;
			bool flag=1;
			while (1){
				int l=pr,r=n,ans=n+1,bn=upper_bound(b+1,b+n+1,bb+tt)-b-1;
				ll na=aa-s[pr-1];
				while (l<=r){
					int mid=l+r>>1;
					if (qmx1(pr,mid)>na) r=mid-1,ans=mid;
					else l=mid+1;
				}
				if (ans>bn){
					if (bn>=pr) aa+=s[bn]-s[pr-1];
					break;
				}
				if (!flag && ans==pr) break;
				tt-=b[ans]-bb,bb=b[ans],aa+=s[ans-1]-s[pr-1],flag=(ans>pr),pr=ans;
				l=1,r=pl,ans=0,bn=lower_bound(b+1,b+n+1,bb-tt)-b,na=aa+s[pl];
				while (l<=r){
					int mid=l+r>>1;
					if (qmx2(mid,pl)>na) l=mid+1,ans=mid;
					else r=mid-1;
				}
				if (ans<bn){
					if (bn<=pl) aa+=s[pl]-s[bn-1];
					break;
				}
				if (!flag && ans==pl) break;
				tt-=bb-b[ans],bb=b[ans],aa+=s[pl]-s[ans],flag=(ans<pl),pl=ans;
			}
			write(aa),putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}