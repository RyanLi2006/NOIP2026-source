#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005],b,y,r,al[500005],aal[500005],ar[500005],aar[500005],now,L,R;
bool d,flg;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) al[i]=al[i-1]+a[i],aal[i]=a[i]-al[i-1];
		for(int i=n;i>=1;i--) ar[i]=ar[i+1]+a[i],aar[i]=a[i]-ar[i+1];
		while(q--){
			cin>>b>>y>>r;
			int now=lower_bound(x+1,x+n+1,y)-x;
			if(now>n||x[now]-y>r){cout<<b<<' ';continue;}
			r-=x[now]-y,L=now,R=now-1,d=a[now]<=b,b+=a[now]<=b?a[now]:0,flg=0;
			while(r>=0){
				if(d){
					int pos=now+1;
					for(;pos<=n&&aal[pos]<=b-al[now];pos++);
					if(upper_bound(x+1,x+n+1,x[now]+r)-x-1<pos){
						b+=al[upper_bound(x+1,x+n+1,x[now]+r)-x-1]-al[now];
						break;
					}
					if(R==pos-1&&flg) break;
					r-=x[pos]-x[now]+x[pos]-x[L],b+=al[pos-1]-al[now],R=pos-1,now=L,d=0,flg=1;
				}else{
					int pos=now-1;
					for(;pos&&aar[pos]<=b-ar[now];pos--);
					if(lower_bound(x+1,x+n+1,x[now]-r)-x>pos){
						b+=ar[lower_bound(x+1,x+n+1,x[now]-r)-x]-ar[now];
						break;
					}
					if(L==pos+1&&flg) break;
					r-=x[now]-x[pos]+x[R]-x[pos],b+=ar[pos+1]-ar[now],L=pos+1,now=R,d=1,flg=1;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
   1   2   3   4   5   6
   5   6   8   5   7   1
  -5  -2   1   4   7   9

   5  11  19  24  31  32
   5   1  -3 -14 -17 -30
  32  27  21  13   8   1
 -22 -15  -5  -3   6   1
*/
/*
0 1
6 1
9 11 8 28 16 5
-8 -7 -2 1 4 7
18 -4 100
*/
   
