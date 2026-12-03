#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500010;
int C,T,n,q,a[N],x[N],mn[N],s[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	int b,y,t;
	if(C>=15&&C<=17){
		for(int i=1;i<=n;i++){
			mn[i]=max(mn[i-1],a[i]-s[i-1]);
		}
		while(q--){
			cin>>b>>y>>t;
			int l=1,r=upper_bound(x+1,x+n+1,y+t)-x;
			while(l<r){
				int mid=l+r>>1;
				if(mn[mid]>b)r=mid;
				else l=mid+1;
			}
			cout<<b+s[l-1]<<' ';
		}
	}else{
		while(q--){
			cin>>b>>y>>t;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			int j=lower_bound(x+1,x+n+1,y)-x,f=1,w=y,s=0,l=j-1,r=j;
			for(int i=j;i>=1&&i<=n;i+=f){
				s+=abs(x[i]-w);
				w=x[i];
				if(s>t)break;
				if(b>=a[i]){
					b+=a[i];
				}else{
					if(f==1){
						if(b<a[l])break;
						f=-1;
						r=i;
						i=l+1;
					}else{
						if(b<a[r])break;
						f=1;
						l=i;
						i=r-1;
					}
				}
			}
			cout<<b<<' ';
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		solve();
		cout<<'\n';
	}
	return 0;
}

