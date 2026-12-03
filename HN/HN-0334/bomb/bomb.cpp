#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,ans,a[400001],b[400001],u[400001],v[400001],w[400001],r[400001],m1[400001];
int main(){
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)cin>>u[i]>>v[i];
		for(int i=1;i<=q;i++)cin>>w[i]>>r[i];
		for(int i=1;i<=q;i++){
			m1[i]=min(a[i],b[i]);
		}
		for(int i=1;i<q;i++){
			ans=m1[i];
			for(int j=i+1;j<=q;j++){
				if(m1[j]!=m1[i])ans+=m1[j];
			}
			cout<<ans<<" ";
		}
		cout<<0<<'\n';
	}
	fclose(stdin);
	return 0;
}
