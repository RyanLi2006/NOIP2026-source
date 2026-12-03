#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
int a[N],x[N];
bool tg;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for (int i=1;i<=n;i++) cin>>a[i];
		for (int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,tm;
			cin>>b>>y>>tm;
			if (y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int l=upper_bound(x+1,x+n+1,y)-x;
			int r=l; tm-=x[l]-y;
			if (tm<0){
				cout<<b<<" ";
				continue;
			}
			int flag=1;
			if (a[l]>b){
				l--,r--;
				tm-=x[l+1]-x[l];
				flag=2;
				if (a[l]>b || tm<0){
					cout<<b<<" ";
					continue;
				}
			}
			b+=a[l]; tg=0;
			if (flag==1) l--;
			else r++;
			while(0<=l && r<=n+1){
				if (flag==1){
					if (tg){
						if (r==n+1) break;
						tm-=x[r]-x[l];
						if (tm<0) break;
						if (b<a[r]) break;
						else b+=a[r];
						tg=0;
					}
					else {
						if (r>=n) break;
						tm-=x[r+1]-x[r];
						if (tm<0) break;
						if (b<a[r+1]) flag=2,tg=1;
						else b+=a[r+1];
						r++;
					}	
				}
				else if (flag==2){
					if (tg){
						if (l==0) break;
						tm-=x[r]-x[l];
						if (tm<0) break;
						if (b<a[l]) break;
						else b+=a[l];
						tg=0;
					}
					else {
						if (l<=1) break;
						tm-=x[l]-x[l-1];
						if (tm<0) break;
						if (b<a[l-1]) flag=1,tg=1;
						else b+=a[l-1];
						l--;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
