#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[200005],b[200005];
vector<long long> v[200005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			long long V,U;
			cin>>V>>U;
			v[V].push_back(U);
			v[U].push_back(V);
		}
		if(c<=18&&c>=17){
			for(int i=2;i<=n;i++)a[i]+=a[i-1];
			while(q--){
				long long w,r;
				cin>>w>>r;
				w=min(w,n);
				long long ans=0;
				for(int i=w;i<=n;i++){
					ans=max(ans,a[i]-a[i-w]);
				}
				cout<<a[n]-ans<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}

