#include<bits/stdc++.h>
#define ll long long
using namespace std;
const unsigned ll RP=ULONG_LONG_MAX;
ll csd,n,q,t,a[500010],sum[500010],b[500010];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>csd>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		b[n+1]=1e18;
		b[0]=-1e18;
		while(q--){
			int s,x,t;
			cin>>s>>x>>t;
			int p=upper_bound(b+1,b+n+1,x)-b,fx=1;
			if(p>n||t<b[p]-x){
				cout<<s<<" ";
				continue;
			}
			t-=b[p]-x;
			if(a[p]<=s) s+=a[p];
			else fx^=1;
			while(t>0){
				if(fx==1){
					if(b[p+1]-b[p]>t) break;
					p++;
					if(s>=a[p]) s+=a[p];
					else fx^=1;
					t-=b[p+1]-b[p];
				}
				else{
					if(b[p]-b[p-1]>t) break;
					p--;
					if(s>=a[p]) s+=a[p];
					else fx^=1;
					t-=b[p+1]-b[p];
				}
			}
			cout<<s<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
9178 1
5 0
1 2 7 1 2
1 1 1 1 1
*/
