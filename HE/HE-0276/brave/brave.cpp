#include<bits/stdc++.h>
#define var long long
using namespace std;
const var N = 5e5+10,INF = 1234567891010LL;
var a[N],x[N],n,q,c,T;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>T;
	if(c>=15){
		while(T--){
			cin>>n>>q;
			vector<pair<var,var> > li; vector<var> s(n+1),mn(n+1),lival(n+1);
			for(var i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],li.push_back({a[i]-s[i-1],i});
			for(var i=1;i<=n;i++) cin>>x[i];
			sort(li.begin(),li.end());
			mn[li.size()-1]=li.back().second;
			for(int i=li.size()-2;i>=0;i--){
				mn[i]=min(mn[i+1],li[i].second); 
			}
			for(int i=li.size()-1;i>=0;i--) lival[i]=li[i].first;
			while(q--){
				var b,y,r; cin>>b>>y>>r;
				var pos=upper_bound(lival.begin(),lival.end(),b)-lival.begin();
				var p=upper_bound(x,x+1+n,y+r)-x;
				cout<<s[min(mn[pos],p)-1]+b<<endl;
			}
		}
	}
	while(T--){
		cin>>n>>q;
		for(var i=1;i<=n;i++) cin>>a[i];
		for(var i=1;i<=n;i++) cin>>x[i];
		x[n+1]=INF; x[0]=-INF;
		
		while(q--){
			var b,y,r; cin>>b>>y>>r;
			var R=lower_bound(x+1,x+1+n,y)-x,L=R-1;
			r-=x[R]-y; //cerr<<r<<" ";
			while(r>=0){
				if(a[L]>b&&a[R]>b) break;
				while(b>=a[R]&&R<=n&&r>=0){
					b+=a[R];
					r-=x[R+1]-x[R];
					R++;
				}
				r-=x[R]-x[L];
				if(R==n+1||r<0) break;
				while(b>=a[L]&&L>=1&&r>=0){
					b+=a[L];
					r-=x[L]-x[L-1];
					L--;
				}
				r-=x[R]-x[L];
				if(L==0||r<0) break;
			}
			cout<<b; if(q!=0) cout<<" ";
		}
		if(T!=0) cout<<endl;
	}
	return 0;
}
//
//6 6
//1 8 1 1 1 1
//-6 -4 -2 0 2 4
//5 3 1
//5 3 1
//5 3 2
//4 3 1000
//5 3 1000
//6 3 1000
