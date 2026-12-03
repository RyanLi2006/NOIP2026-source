#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[500005],x[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			long long L,R;
			if(y<x[1]){
				for(int i=1;i<=n;i++){
					if(b>=a[i] && r>=x[i]-y)
						b+=a[i];
					else
						break;
				}
				cout<<b<<" ";
				continue;
			}
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					L=i-1;
					R=i;
					break;
				}
			}
			int way=1;
			while(L>=1 && R<=n){
				if(b<a[L] && b<a[R])
					break;
				if(way==1){
					if(r<x[R]-y){
						break;
					}
					if(b>=a[R]){
						b+=a[R];
						r-=x[R]-y;
						y=x[R];
						R++;
					}
					else
						way=0;
				}
				else{
					if(r<y-x[L]){
						break;
					}
					if(b>=a[L]){
						b+=a[L];
						r-=y-x[L];
						y=x[L];
						L--;
					}
					else
						way=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}