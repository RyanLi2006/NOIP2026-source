#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q;
const int N=5e5+10;
int a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		int r,b,y;
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			if(y<x[1]){
				for(int i=1;i<=n;i++){
					if(y+r<x[i])break;
					if(b>=a[i]){
						b+=a[i];
						r-=x[i]-y;
						y=x[i];
					}
					else break;
				}
				cout<<b<<' ';
			}
			else{
				int lst=upper_bound(x+1,x+1+n,y)-x;
				if(y>x[n]){
					cout<<b<<' ';
					continue;
				}
				int pre=lst-1;
				int fx=1;
				if(a[pre]>b&&a[lst]>b){
					cout<<b<<' ';
					continue;
				}
				while(r>0){
					if(fx){
						if(lst>n)break;
						if(x[lst]-y>r)break;
						r-=x[lst]-y;
						y=x[lst];
						if(b>=a[lst]){
							b+=a[lst];
							lst++;
						}
						else fx=0;
					}
					else {
						if(!pre)break;
						if(y-x[pre]>r)break;
						r-=y-x[pre];
						y=x[pre];
						if(b>=a[pre]){
							b+=a[pre];
							pre--;
						}
						else fx=1;
					}
				}
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
