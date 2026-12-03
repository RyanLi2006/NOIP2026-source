#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	ios::sync_with_stdio(0);cin.tie(nullptr);cout.tie(nullptr);
	freopen("brave.in","r",stdin);//
	freopen("brave.out","w",stdout);
	int ccc;
	int tt;
	cin>>ccc>>tt;
	while(tt--){
		int n,q;
		cin>>n>>q;
		vector<int> a(n+99);
		vector<int> x(n+99);
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		for(int i=1;i<=n;++i) cin>>x[i];
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			vector<bool> dy(n+99);
			int dir=1;
			int cnt=0;
			int loop=0;
			int pre=0;
			int nxt=lower_bound(x.begin()+1,x.begin()+1+n,y)-x.begin();
			while(1){
				//cout<<"time: "<<r<<" attack: "<<b<<" now position: "<<y<<" next: "<<nxt<<" nextpos: "<<x[nxt]<<'\n';
				if(nxt>n||nxt<1){
					cout<<b<<' ';
					//cout<<"A ";
					break;
				}
				else if(a[pre]>b&&a[nxt]>b){
					cout<<b<<' ';
					//cout<<"B ";
					break;
				}
				else if(r-abs(x[nxt]-y)>=0&&!dy[nxt]){
					//cout<<"C ";
					r-=abs(x[nxt]-y);y=x[nxt];//cout<<1;
					if(b>=a[nxt]){
						b+=a[nxt];
						dy[nxt]=1;
						do{
							pre=nxt;
							nxt+=dir;
						}
						while(dy[nxt]);
						if(++cnt==n){
							cout<<b<<' ';
							break;
						}
					}
					else{
						dir=-dir;
						do{
							pre=nxt;
							nxt+=dir;
						}
						while(dy[nxt]);
					}
				}
				else{
					//cout<<"D ";
					cout<<b<<' ';
					break;
				}
			}	
			//cout<<'\n';
		}cout<<'\n';
	}
	return 0;
} 
