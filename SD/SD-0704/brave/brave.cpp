#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N=5e5+10,P=998244353;
	int a[N],b[N];
	void slove(){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>b[i];
		for(int i=1;i<=n;i++) cin>>a[i];
		while(q--){
			int k,x,m,l=0,r=n+1,o=1,flg=0;
			cin>>k>>x>>m;
			while(l<n&&a[l+1]<x) l++;
			while(r>1&&a[r-1]>x) r--;
			while(1){
				if(o){
					if(r>n) break;
					if(m<a[r]-x) break;
					m-=a[r]-x,x=a[r];
					if(k>=b[r]) k+=b[r],r++,flg=0;
					else o=0,flg++;
				}
				else{
					if(l<1) break;
					if(m<x-a[l]) break;
					m-=x-a[l],x=a[l];
					if(k>=b[l]) k+=b[l],l--,flg=0;
					else o=1,flg++;
				}
				if(flg==2) break;
			}
			cout<<k<<' ';
		}
		cout<<'\n';
	}	
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) slove();
	return 0;
}

