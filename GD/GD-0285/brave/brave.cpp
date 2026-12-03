#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5,M=1e6+5;
int a[N];
ll x[N],s[N],res[N];
struct node{
	int o,x;
	ll c,k;
}d[M];
bool cmp(node x,node y){
	if(x.c!=y.c){
		return x.c>y.c;
	}
	return x.o>y.o;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int id,t;
	cin>>id>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			d[i]={0,i,1ll*a[i]-s[i-1],0};
		}
		int len=n;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(id>=15&&id<=17){
			for(int i=1;i<=q;i++){
				ll b,k;
				int y;
				cin>>b>>y>>k;
				d[++len]={1,i,b,k+y};
				res[i]=b;
			}
			sort(d+1,d+1+len,cmp);
			int mi=n+1;
			for(int i=1;i<=len;i++){
				if(d[i].o==0){
					mi=min(mi,d[i].x);
				}else{
					int h=upper_bound(x+1,x+1+n,d[i].k)-x-1;
					res[d[i].x]+=s[min(mi-1,h)];
				}
			}
			for(int i=1;i<=q;i++){
				cout<<res[i];
				if(i!=q){
					cout<<" ";
				}
			}
			cout<<"\n";
			continue;
		}
		while(q--){
			ll b,k;
			int y;
			cin>>b>>y>>k;
			int r=upper_bound(x+1,x+1+n,y)-x;
			int l=r-1,o=1,c=0;
			while(1){
				if(c>=2){
					break;
				}
				if(id>=10&&id<=12&&b>=30){
					if(o){
						int h=upper_bound(x+1,x+1+n,k+y)-x-1;
						b+=s[h]-s[r-1];
					}else{
						int h=lower_bound(x+1,x+1+n,1ll*y-k)-x-1;
						b+=s[l]-s[h];
					}
					break;
				}
				if(o){
					if(r>n)break;
					if(k>=x[r]-y){
						k-=x[r]-y;
						if(b>=a[r]){
							b+=a[r];
							y=x[r];
							r++;
							c=0;
							if(r>n)break;
						}else{
							c++;
							k-=x[r]-y;
							o=0;
						}
					}else{
						break;
					}
				}else{
					if(l==0)break;
					if(k>=y-x[l]){
						k-=y-x[l];
						if(b>=a[l]){
							b+=a[l];
							y=x[l];
							l--;
							c=0;
							if(l==0)break;
						}else{
							c++;
							k-=y-x[l];
							o=1;
						}
					}else{
						break;
					}
				}
			}
			cout<<b;
			if(q){
				cout<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
