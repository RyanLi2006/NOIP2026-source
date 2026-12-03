#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,p,a[5001],an;
mt19937 rnd(time(0));
map<int,bool>mp;
int pw(int a,int b){
	int re=1;
	while(b){
		if(b&1)re=re*a%p;
		a=a*a%p,b>>=1;
	}
	return re;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p,mp.clear(),an=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int j=1;j<=n;j++){
			hs=(hs*131+a[j])%9982244353;
		}
		if(!mp[hs]){
			int no=0;
			for(int j=1;j<=n;j++)no+=a[j];
			an=(an+pw(p,no))%p;
		}
		for(int i=1;i<=1000000;i++){
			int l=rnd()%n+1,r=rnd()%n+1;
			if(l>r)swap(l,r);
			int k=rnd()%(r-l+1)+l;
			for(int j=l;j<=r;j++)a[j]=k;
			int hs=0;
			for(int j=1;j<=n;j++){
				hs=(hs*131+a[j])%9982244353;
			}
			if(!mp[hs]){
				int no=0;
				for(int j=1;j<=n;j++)no+=a[j];
				an=(an+pw(p,no))%p;
			}
		}
		cout<<an<<'\n';
	}
	return 0;
}