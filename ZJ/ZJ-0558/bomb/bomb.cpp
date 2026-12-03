#include<bits/stdc++.h>
using namespace std;
const int maxn=2e5+5;
int c,t,n,q,a[maxn],b[maxn],u[maxn],v[maxn];
int ans,sum[maxn];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		bool flag=0;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			cin>>u[i]>>v[i];
			if(v[i]==u[i]+1){
				flag=1;
			}
		}
		if(flag){
			memset(sum,0,sizeof sum);
			for(int i=n;i>=1;i--){
				int cnt=min(b[i],a[i]+a[i-1]);
				sum[i]=max(sum[i+1],cnt);
			}
		}
		else{
			sort(a+1,a+n+1);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			if(!flag){
				if(w>=n-1){
					cout<<"0 ";
					continue;
				}
				cout<<a[n-1-w]<<" ";
			}
			else{
				if(w>=n-1){
					cout<<"0 ";
					continue;
				}
				cout<<sum[w+2]<<" ";
			}
		}
		cout<<'\n';
	}
	return 0;
}//qu cheng zhe yang,zen me neng bu yi han ne?AFO le,I miss you,lsyptst
