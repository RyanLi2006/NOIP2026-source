#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e3+10,md=1e9+7;
ll n,p,a[N],ans=0,w[N],b[N],o,c,t,s,x;
bool vs[1000010];
queue<ll> q;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		if(n>6){
			cout<<0<<'\n';
			return 0;
		}
		ans=0;
		w[0]=1;
		for(int i=1;i<=5000;++i)
			w[i]=w[i-1]*p%md;
		for(int i=0;i<=1000000;++i)
			vs[i]=0;
		o=0;
		s=0;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			o=o*7+a[i];
			s+=a[i];
		}
		vs[o]=1;
		q.push(o);
		ans+=w[s];
		ans%=md;
		while(!q.empty()){
			x=q.front();
			q.pop();
			for(int i=0;i<n;++i){
				a[n-i]=x%7;
				x/=7;
			}
			for(int i=1;i<=n;++i){
				for(int j=1;j<=i;++j){
					for(int k=i;k<=n;++k){
						for(int l=1;l<=n;++l)
							b[l]=a[l];
						for(int l=j;l<=k;++l)
							b[l]=i;
						o=0;
						s=0;
						for(int l=1;l<=n;++l){
							o=o*7+b[l]; 
							s+=b[l];
						}
						if(vs[o])
							continue;
						vs[o]=1;
						q.push(o);
						ans+=w[s];
						ans%=md;
					}
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
