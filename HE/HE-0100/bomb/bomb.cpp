#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,t,n,q;
long long a[N],b[N],u[N],v[N],w[N],r[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>t;
	while(t--){
        cin>>n>>q;
        LL sum=0;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i]; sum+=b[i];
        }
        for(int i=1;i<=n;i++){
            cin>>u[i]>>v[i];
        }
        for(int i=1;i<=n;i++){
            cin>>w[i]>>r[i];
        }
        cout<<sum<<'\n';
	}
	return 0;
}

