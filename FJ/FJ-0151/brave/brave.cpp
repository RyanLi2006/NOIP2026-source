#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+5;
int cc,t,n,q,p[N],pos[N],a,b,c;

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(),cout.tie();
	cin >> cc >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> p[i];
		for(int i=1;i<=n;i++) cin >> pos[i];
		pos[n+1]=INT_MAX;
		while(q--){
			cin >> a >> b >> c;
			int l=1,r=n+1;
			while(l<r){
				int mid=(l+r)/2;
				if(pos[mid]>=b) r=mid;
				else l=mid+1;
			}
			int to=r,ll=r-1,rr=r,fac=1,nw=b;
			
			while(c){
				if(a<p[rr] && a<p[ll]) break;
				if(to==n+1 || to==0) break;
				if(pos[to]-nw>c) break;
				c-=(pos[to]-nw),nw=pos[to];
				if(p[to]<=a){
					a+=p[to];
					if(fac==1) rr++,to=rr;
					else ll--,to=ll;
				}else{
					if(fac==1) fac=-fac,to=ll;
					else fac=-fac,to=rr;
				}
			}
			cout << a << " ";
		}
		cout << "\n";
	}
	return 0;
}
