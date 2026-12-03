#include <bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
long long a[200010],x[200010];
int cnt[200010];
long long s[200010];
long long b,y,r;
int k;
bool f[200010];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		s[1]=0;
		for(int i=2;i<=n;i++){
			s[i]=s[i-1]+(x[i]-x[i-1]);
		}
		while(q--){
			k=1;
			for(int i=1;i<=n;i++){
				f[i]=false;
				cnt[i]=0;
			}
			cin>>b>>y>>r;
			int idx=lower_bound(x+1,x+n+1,y)-x;
			if(idx<=n&&x[idx]-y<=r){
				r=r-(x[idx]-y);
			}
			else{
				cout<<b<<" ";
				continue;
			}
			while(r>=0){
				if(!f[idx]){
					if(a[idx]<=b){
						b+=a[idx];
						f[idx]=true;
					}
					else{
						k*=-1;
					}
					cnt[idx]++;
					if(cnt[idx]==2){
						break;
					}
				}
				idx+=k;
				if(idx>n||idx<1){
					break;
				}
				r=r-abs(s[idx]-s[idx-k]);
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}