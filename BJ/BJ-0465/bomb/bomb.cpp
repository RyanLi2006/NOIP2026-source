#include<bits/stdc++.h>

using namespace std;

const long long int N=200005;
int c,t;
long long int n,q;
long long int a[N],b[N],u[N],v[N];
long long int g[N][N];
long long int w,r;
long long int ans;

int main(){

	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	cin>>c>>t;
	while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            cin>>u[i]>>v[i];
            g[u[i]][v[i]]=g[v[i]][u[i]]=1;
        }
        while(q--){
            cin>>w>>r;
            cout<<ans<<' ';
        }
        cout<<endl;
	}


	return 0;
}
