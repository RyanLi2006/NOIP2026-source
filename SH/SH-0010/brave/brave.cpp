#include<bits/stdc++.h>
#define lglg long long
using namespace std;

int cid,T,n,q;
lglg a[500005],sum[500005];
lglg xx[500005];
int lst[32][500005],nxt[32][500005];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>cid>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>xx[i];
		for(int o=0;o<32;o++){
			lglg cap=(1ll<<o);
			lst[o][0]=0;
			for(int i=1;i<=n;i++)lst[o][i]=(a[i]>=cap?i:lst[o][i-1]);
			nxt[o][n+1]=n+1;
			for(int i=n;i>=1;i--)nxt[o][i]=(a[i]>=cap?i:nxt[o][i+1]);
		}
		while(q--){
			lglg v,tim,mx;int op=0,o=0,l,r;
			cin>>v>>mx>>tim;
			while(o<31&&v>=(1ll<<o+1))o++;
			l=r=lower_bound(xx+1,xx+n+1,mx)-xx;
			if(l==n+1||xx[l]-mx>tim){cout<<v<<' ';continue;}
			tim-=xx[l]-mx;mx=xx[l];l--;
			lglg lstv=-1;
			while(1){
				if(op==0){
					int nr=nxt[o][r];
					if(nr==n+1||xx[nr]-mx>tim){
						nr=upper_bound(xx+1,xx+n+1,mx+tim)-xx;
						if(nr>r)v+=sum[nr-1]-sum[r-1];
						break;
					}
					v+=sum[nr-1]-sum[r-1];tim-=xx[nr]-mx;mx=xx[nr];
					if(v>=a[nr]){v+=a[nr];r=nr+1;}
					else{
						if(v==lstv)break;
						lstv=v;r=nr;op=1;
					}
				}
				else{
					int nl=lst[o][l];
					if(nl==0||mx-xx[nl]>tim){
						nl=lower_bound(xx+1,xx+n+1,mx-tim)-xx-1;
						if(nl<l)v+=sum[l]-sum[nl];
						break;
					}
					v+=sum[l]-sum[nl];tim-=mx-xx[nl];mx=xx[nl];
					if(v>=a[nl]){v+=a[nl];l=nl-1;}
					else{
						if(v==lstv)break;
						lstv=v;l=nl;op=0;
					}
				}
				while(o<31&&v>=(1ll<<o+1))o++;
			}
			cout<<v<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
