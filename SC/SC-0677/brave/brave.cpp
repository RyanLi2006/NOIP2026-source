#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=5e5+5;
const ll inf=1e16;

struct st{
	ll b,y,r;
	int id;
}v[N];

ll a[N];
ll x[N];
ll s[N];
ll aans[N];

bool check(int q){
	for(int i=1;i<=q;i++){
		if(v[i].y>=x[1]) return 0;
	}
	return 1;
}

bool cmp(st x,st y){
	if(x.b!=y.b) return x.b<y.b;
	else return x.r<y.r;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=-inf;
		x[n+1]=inf;
		for(int i=1;i<=q;i++){
			cin>>v[i].b>>v[i].y>>v[i].r;
			v[i].id=i;
		}
		if(check(q)){
			for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
			sort(v+1,v+q+1,cmp);
			int j=1;
			ll sum=0;
			for(int i=1;i<=q;i++){
				while(j<=n&&sum+v[i].b>=a[j]){
					sum+=a[j];
					j++;
				}
				int pos=upper_bound(x+1,x+n+1,v[i].y+v[i].r)-x-1;
				ll ans=min(s[pos]+v[i].b,sum+v[i].b);
				aans[v[i].id]=ans;
			}
			for(int i=1;i<=q;i++) cout<<aans[i]<<" ";
			cout<<endl;
			continue;
		}
		for(int j=1;j<=q;j++){
			int pos=lower_bound(x+1,x+n+1,v[j].y)-x;
			int l,r;
			l=pos-1,r=pos;
			int d=1;
			ll rr=v[j].b;
			ll t=x[r]-v[j].y;
			while(l>=0&&r<=n+1&&t<=v[j].r){
				if(d==1){
					if(a[r]>rr){
						d=0;
						t+=x[r]-x[l];
					}
					else{
						rr+=a[r];
						r++;
						t+=x[r]-x[r-1];
					}
				}
				else{
					if(a[l]>rr){
						d=1;
						t+=x[r]-x[l];
					}
					else{
						rr+=a[l];
						l--;
						t+=x[l+1]-x[l];
					}
				}
			}
			cout<<rr<<" ";
		}
		cout<<endl;
	}
	return 0;
}