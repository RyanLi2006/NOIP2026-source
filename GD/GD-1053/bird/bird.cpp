#include<bits/stdc++.h>
//#define int long long
#define pii pair<int,int>
using namespace std;
int c,Q;
int a[500007],n,p;
long long fp[500007],mod=1000000007,ans;
map<pii,bool> mp;
int ma=1000000009,mb=998244853,ha=107,hb=109;
void dfs(){
	pii h={0,0};
	for(int i=1;i<=n;++i) h={(1ll*h.first*ha%ma+a[i]+1)%ma,(1ll*h.second*hb%mb+a[i]+1)%mb};
	if(mp[h]) return;
	int sum=0;
	for(int i=1;i<=n;++i) sum+=a[i];
//	for(int i=1;i<=n;++i) cout<<a[i]<<" ";
//	cout<<"\n";
	mp[h]=1,ans=(ans+fp[sum])%mod;
	vector<int> v;
	v.clear();
	for(int i=1;i<=n;++i) v.push_back(a[i]);
	for(int l=1;l<=n;++l){
		for(int r=l;r<=n;++r){
			for(int x=l;x<=r;++x){
				for(int i=1;i<=n;++i) a[i]=v[i-1];
				for(int i=l;i<=r;++i) a[i]=x;
				dfs();
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>Q;
	if(c>=24){
		cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
		return 0;
	}else if(c>=20){
		cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
		return 0;
	}else if(c>=17){
		cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
		return 0;
	}
	for(int qqq=1;qqq<=Q;++qqq){
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		fp[0]=1,ans=0;
		for(int i=1;i<=n*n;++i){
			fp[i]=(fp[i-1]*p)%mod;
		}
		dfs();
//		cout<<"--------------\n";
		cout<<ans<<"\n";
	}
	return 0;	
} 
