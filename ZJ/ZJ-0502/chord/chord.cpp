#include<bits/stdc++.h>
using namespace std;
const int N=1e5 +5;
typedef long long ll;
ll c,T,a,b,d,ans,zs[10000],ys[30],cu,n,x,mi,y,z;
bool f[N];
void ol(){
	for(int i=2;i<=N;i++){
		if(f[i]==0) zs[++cu]=i;
		for(int j=1;j<=cu && i*zs[j]<=N;j++){
			f[i*zs[j]]=1;
			if(i%zs[j]==0) break;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin>>c>>T;
	ol();
	while(T--){
		ans=1e18 +5;
		cin>>a>>b;
		if(a<b) swap(a,b);
		d=a-b;
		if(d==0){
			cout<<a<<'\n';
			continue;
		}
		if(d==1){
			cout<<a*b<<'\n';
			continue;
		}
		for(int i=1;i<=cu;i++){
			while(d%zs[i]==0){
				ys[++n]=zs[i];
				d/=zs[i];
			}
			if(d==1) break;
		}
		if(d!=1) 
			ys[++n]=d;
		d=a-b;
		for(ll i=(1ll<<n);i>=0;i--){
			mi=1;
			y=1;
			z=i;
			while(z!=0 && y<=n){
				if((z&1)==1){
					mi*=ys[y];
				}
				z=z>>1;
				y++;
			}
			ll l=1,r=1e9 +5,mid,an;
			while(l<=r){
				mid=(l+r)/2;
				if(mi*mid>a){
					r=mid-1;
					an=mid;
				}
				else if(mi*mid==a){
					an=mid;
					break;
				}
				else{
					l=mid+1;
				}
			}
			ans=min(ans,an*(mi*an-d));
		}	
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++) ys[i]=0;
		n=0;
	}
	return 0;
}