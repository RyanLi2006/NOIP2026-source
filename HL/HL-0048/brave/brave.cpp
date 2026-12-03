#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+5,M=6e5+5;
int c,t,n,q,a[N],x[N],b,y,r;
bool cnt[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++) cnt[j]=false;
			cin>>b>>y>>r;
			int from=lower_bound(x+1,x+n+1,y)-x,to=0;
			int tim=x[from]-y,tot=0;
			bool flag=false;
			while(true){
				if(tim>r) break;
				if(from>n||from<1) break;
				if(a[from]<=b){
					b=b+a[from];
					cnt[from]=true;
					to=from;
					if(flag==false){
						to++;
						while(to<=n&&cnt[to]) to++;
					}
					else{
						to--;
						while(to>=1&&cnt[to]) to--;
					}
					if(to>n||to<1) break;
					tot=0;
					tim=tim+abs(x[to]-x[from]);
					from=to;
				}
				else{
					flag=!flag;
					to=from;
					if(flag==false){
						to++;
						while(to<=n&&cnt[to]) to++;
					}
					else{
						to--;
						while(to>=1&&cnt[to]) to--;
					}
					if(to>n||to<1) break;
					tot++;
					if(tot==2) break;
					tim=tim+abs(x[to]-x[from]);
					from=to;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

