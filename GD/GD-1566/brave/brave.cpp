#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll c,t,n,q,a[N],s[N];
bool v[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>s[i];
			for(ll i=1,b,x,t;i<=q;i++){
				cin>>b>>x>>t;
				ll j=1;
				while(b>=a[j]&&x+t>=s[j]){
					b+=a[j];
					j++;
				}
				cout<<b<<" ";
			}
			cout<<endl;
		}
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>s[i];
		for(ll i=1,b,x,t;i<=q;i++){
			memset(v,false,sizeof(v));
			cin>>b>>x>>t;
			ll w=upper_bound(s+1,s+1+n,x)-s;
			ll z=w-1,y=w;
			bool f=true;
			while(t){
				while(z>=1&&v[z]) z--;
				while(y<=n&&v[y]) y++;
				if(f&&y>n||!f&&z<1) break;
				if(a[y]>b&&a[z]>b) break;
				if(f){
					ll d=s[y]-x;
					if(d>t) break;
					t-=d;
					x=s[y];
					if(b>=a[y]){
						b+=a[y];
						v[y]=true;
					}
					else f=false;
				}
				else{
					ll d=x-s[z];
					if(d>t) break;
					t-=d;
					x=s[z];
					if(b>=a[z]){
						b+=a[z];
						v[z]=true;
					}
					else f=true;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
