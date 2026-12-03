#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+100;
int c,t,n,q;
int a[N],x[N],op[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>op[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=1;i<=n;i++)a[i]=op[i];
			int b,xx,su,mo=1,f=1,l;int tot=0,cnt=0;
			cin>>b>>xx>>su;l=lower_bound(x+1,x+1+n,xx)-x;
//			cout<<l<<'\n';
			if(l==n+1){
				cout<<b<<' ';continue;
			}
			for(int i=0;i<su;){
				i+=abs(x[l]-xx);xx=x[l];if(i>su)break;
//				cout<<i<<' '<<xx<<' '<<x[l]<<' '<<l<<' '<<f<<' '<<b<<' '<<a[l]<<'\n';
//				cout<<a[l]<<' '<<b<<'\n';
				if(xx==x[l]&&a[l]<=b)b+=(a[l]==-1e9?0:a[l]),a[l]=-1e9,l+=f,tot++,cnt=0;
				if(xx==x[l]&&a[l]>b)l=(f==1?l-1:l+1),f=-f,cnt++;
				if(tot==n||cnt==2||tot+cnt==n||(xx>x[n]&&f==1)||xx<x[1]&&f==-1||l>n||l<1){
					break;
				}
//cout<<i<<' '<<su<<' '<<l<<' '<<f<<' '<<tot<<' '<<xx<<' '<<cnt<<' '<<b<<'\n';
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}

	return 0;
}
/*

0 1 
6 6
2 8 1 1 1 1
-6 -4 -2 0 2 4
1 -1 2
1 -1 3
1 -1 4
1 -1 1000
1 -1 1000
2 -1 1000

*/
