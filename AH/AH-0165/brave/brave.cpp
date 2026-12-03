# include <bits/stdc++.h>
using namespace std;
const int N=5e5+5;
# define ll long long
int c,t;
int n,q;
int a[N]={},x[N],aa[N]={},xx[N];
int sss(int l,int r){
	if (l>=r)	return l-r;
	return r-l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >>c>>t;
	while(t--){
		cin >>n>>q;
		for (int i=1;i<=n;i++)	cin >>a[i];
		for (int i=1;i<=n;i++)	cin >>x[i];
		while(q--){
			ll b,y,r;
			for (ll i=1;i<=n;i++){	
				aa[i]=a[i];
				xx[i]=0;
			}
			cin >>b>>y>>r;//b-power  y-where  r-time
			ll k=1,where;
			if (y>x[n]){
				cout <<b<<" ";
				continue;
			}
			for (ll i=1;i<=n;i++){
				if (x[i]>=y){
					where=i;
					break;
				}
			}
			while(r){
				if ((y==x[n]&&aa[n]==0&&k==1)||(y==x[1]&&aa[1]==0&&k==-1))	break;
				if ((where<1&&k==-1)||(where>n&&k==1))	break;
				r=r-sss(x[where],y);
				if (r<0)	break;
				y=x[where];
				if (b>=aa[where]){
					b+=aa[where];
					aa[where]=0;
					where+=k;
				}else if (xx[where]==0){
					xx[where]=1;
					k=0-k;
					where+=k;
				}else{
					break;
				}
			}
			cout <<b<<" ";
		}
		cout <<endl;
	}
	return 0;
}
