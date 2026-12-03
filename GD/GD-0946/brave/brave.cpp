#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int a[N],x[N],l[N],r[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int hzx,t;
	cin>>hzx>>t;
	while(t--){
		int n,q,mn=2e9;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mn=min(mn,a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=1;i<=n;i++){
				l[i]=i-1;
				r[i]=i+1;
			}
			ll b,y,t;
			cin>>b>>y>>t;
			if(b<mn||y>x[n]){
				cout<<b<<" ";
				continue;
			}
			ll ans=b;
			int i=lower_bound(x+1,x+n+1,y)-x,flag=1,cnt=n;
			t-=(x[i]-y);
			if(a[i]>ans){
				flag=-1;
				t-=(x[i]-x[l[i]]);
				i=l[i];
				if(a[i]>ans){
					cout<<ans<<" ";
					continue;
				}
			}
			while(i<=n&&i>=1&&t>=0){
				if(ans>=a[i]){
					ans+=a[i];
					cnt--;
					if(cnt==0) break;
					if(flag==1){
						if(i==n||x[r[i]]-x[i]>t) break;
						else t-=(x[r[i]]-x[i]);
						int p=r[i];
						l[i]=l[l[i]];
						l[r[i]]=l[i];
						i=p;
					}else{
						if(i==1||x[i]-x[l[i]]>t) break;
						else t-=(x[i]-x[l[i]]);
						int p=l[i];
						r[i]=r[r[i]];
						r[l[i]]=r[i];
						i=p;
					}
				}else{
					flag=(flag==1?-1:1);
					if(flag==1){
						if(x[r[i]]-x[i]>t||b<a[r[i]]) break;
						else t-=(x[r[i]]-x[i]);
						i=r[i];
					}else{
						if(x[i]-x[l[i]]>t||b<a[l[i]]) break;
						else t-=(x[i]-x[l[i]]);
						i=l[i];
					}
				}
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 6
2 2 30 1 1 1
-6 -4 -2 0 2 4
1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000
2 -7 1000
*/
