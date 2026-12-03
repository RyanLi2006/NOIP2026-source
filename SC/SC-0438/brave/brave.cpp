#include<bits/stdc++.h>
using namespace std;
long long c,t;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int j=1;j<=t;j++){
		long long n,q,a[500005],x[500005];
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>x[i];
		}
		for(int i=1;i<=q;i++){
			long long b,y,r;
			cin>>b>>y>>r;
			for(int q=r;q>=0;q--){
				if(y>x[n]) cout<<b<<" ";
				else{
					if(b>a[y]||b==a[y]){
						b+=a[y];
						y++;
					}	
					else 	y--;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}     