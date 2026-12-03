#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,m;
int a[614514],x[614514];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(m--){
			int b,y,r;
			cin>>b>>y>>r;
			int pos=lower_bound(x+1,x+n+1,y)-x;
			//~ cout<<pos<<'\n';
			int tim=x[pos]-y;
			int dir=1;
			if(tim<=r){
				if(b>=a[pos]){
					b+=a[pos];
					a[pos]=0;
				}else{
					dir=-dir;
				}
			}else{
				cout<<b<<' ';
				continue;
			}
			int lst=b;
			int chongfucnt=0;
			while(pos+dir>=1&&pos+dir<=n&&tim+abs(x[pos]-x[pos+dir])<=r){
				tim+=abs(x[pos]-x[pos+dir]);
				pos=pos+dir;
				if(b>=a[pos]){
					lst=b;
					b+=a[pos];
					a[pos]=0;
				}else{
					dir=-dir;
				}
				if(lst==b)chongfucnt++;
				else chongfucnt=0;
				if(chongfucnt>=670)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}





//