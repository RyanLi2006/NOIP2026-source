#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+7; 
int c,t,l[N],n,q,a[N],b[N],sum=0;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i]>>b[i];
			sum+=b[i];
		}
		for(int i=0;i<n-1;i++){
			int u,v;
			cin>>u>>v;
		} 
		cout<<sum<<" ";
	}
	return 0;
}
/*
zuihuoyicinoiple
wohaocaia
shayebuhui
cdtibaolidoubuzhidaozenmeda
zaozhidaobumoyule
*/
