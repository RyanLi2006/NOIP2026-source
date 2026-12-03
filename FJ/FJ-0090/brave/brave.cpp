#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],b[N],e[N],ch[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)	cin>>a[i];
		for(int i=1;i<=n;i++)	cin>>b[i];
		for(int i=1;i<=n;i++)	e[i]=e[i-1]+a[i];
		for(int i=1;i<=n;i++)	ch[i]=a[i]-e[i-1];
		for(int i=1;i<=n;i++)	ch[i]=max(ch[i-1],ch[i]);
		while(q--){
			int x,y,z;
			cin>>x>>y>>z;
			if(c>=15&&c<=17){
				int id=min(upper_bound(ch+1,ch+n+1,x)-ch-1,upper_bound(b+1,b+n+1,y+z)-b-1);
				cout<<x+e[id]<<" ";
				continue;
			}
			int id=lower_bound(b+1,b+n+1,y)-b,sum=x,la=id;
			for(int i=id;i<=n;i++,la++){
				if(sum<a[i]||b[i]>y+z)	break;
				sum+=a[i];
			}
			if(b[la]>y+z||la>n){
				cout<<sum<<" ";
				continue;
			}
			z-=b[la]-y+b[la]-b[id-1];
			for(int i=id-1;i;i--){
				if(sum<a[i]||b[i]<b[id-1]-z)	break;
				sum+=a[i];
			}
			cout<<sum<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
