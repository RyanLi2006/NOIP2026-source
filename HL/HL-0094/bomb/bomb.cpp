#include<bits/stdc++.h>
using namespace std;
const int N=5e3+1;
int c,t,a[N],b[N],u[N],v[N],w[N],r[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
    	int n,q;
    	cin>>n>>q;
    	for(int i=1;i<=n;i++){
    		cin>>a[i]>>b[i];
		}for(int i=1;i<n;i++){
			cin>>u[i]>>v[i];
		}for(int i=1;i<=q;i++){
			cin>>w[i]>>r[i];
		}sort(a+1,a+n+1);
		int ans;
		for(int i=1;i<=n-q;i++){
			ans+=a[i];
		}cout<<ans<<" ";
	}
    return 0;
}
