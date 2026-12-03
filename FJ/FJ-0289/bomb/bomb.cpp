#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=4e5+5,inf=1e18;
int C,T;
int n,q,a[N],b[N];

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		int  mib=inf,sum=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++)	{
			cin>>a[i]>>b[i];
			mib=min(b[i],mib);
			sum+=a[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++){
			int  w,r;
			cin>>w>>r;
			if(w>=2*(n-1)||(w>=n-1&&r>=n-1))cout<<0<<' ';
			else cout<<min(sum,mib)<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
