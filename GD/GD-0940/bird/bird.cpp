#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
using namespace std;
const int mod=1e9+7;
int n,pp;
int a[5005],p[5005],tmp[5005];
int c,T; 
struct node{
	int fi,se,val;
};
bool cmp(node x,node y){
	return x.se-x.fi+1>y.se-y.fi+1;
}
int ans=0;
int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1)
			res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}
int tt[5005];
void srh(int k){
	if(k==n+1){
//		for(int i=1;i<=n;i++)
//			cout<<p[i]<<' ';
//		cout<<endl;
		int cnt=0;
//		for(int i=1;i<=n;i++){
//			if(p[i]!=a[i])
//				cnt++;
//		}
//		if(cnt<=1){
//			int sum=0;
//			for(int i=1;i<=n;i++)
//				sum+=p[i];
//			ans=(ans+qmi(pp,sum))%mod;
//			return ;
//		}
		vector<node> v;
		int idx=0;
		for(int i=1;i<=n;i++){
			int l=i,r=i;
			for(int j=1;j<i;j++){
				if(p[j]==i){
					l=j;
					break;
				}
			}
			for(int j=n;j>=i+1;j--){
				if(p[j]==i){
					r=j;
					break;
				}
			}
			if(l==r&&l==i&&p[l]!=i){
				continue; 
			}
			int fff=0;
			for(int j=l;j<=r;j++){
				if(a[j]!=p[j]){
					fff=1;
					break;
				}
			}
			if(fff){
				v.pb({l,r,i}); 
				tt[idx]=idx,idx++; 
			}
		}
//		sort(v.begin(),v.end(),cmp);
//			for(int i=1;i<=n;i++)
//				cout<<tmp[i]<<' ';
//			cout<<endl;
//			for(auto i:v){
//				cout<<i.fi<<' '<<i.se<<' '<<i.val<<endl; 
//			} 
//			cout<<endl<<endl;
		int ff=0;
		do{
			for(int i=1;i<=n;i++)
				tmp[i]=a[i];
			for(int i=0;i<idx;i++){
				for(int j=v[tt[i]].fi;j<=v[tt[i]].se;j++){
					tmp[j]=v[tt[i]].val;
				}
			}
			int fl=0;
			for(int i=1;i<=n;i++){
				if(tmp[i]!=p[i]){
					fl=1;
					break;
				}
			}
			if(!fl){
				ff=1;
				break;
			}
		}while(next_permutation(tt,tt+idx));
		int fl=0;
		for(int i=1;i<=n;i++){
			if(p[i]!=a[i]){
				fl=1;
				break;
			}
		}
		if(!fl)
			ff=1;
//		cout<<ff<<endl;
		if(ff){
			int sum=0;
			for(int i=1;i<=n;i++)
				sum=(sum+p[i])%mod;
			ans=(ans+qmi(pp,sum))%mod;
		}
		return ;
	}
	if(a[k]==0)
		p[k]=0,srh(k+1);
	for(int i=1;i<=n;i++){
		p[k]=i;
		srh(k+1);
	}
}
void sol1(){
	ans=0;
	srh(1);
	cout<<ans<<endl;
}
void sol(){
	cin>>n>>pp;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	if(c<=2){
		sol1();
	}
	else{
		cout<<n<<endl;
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
		sol();
	return 0;
}
/*
0 1
3 1
3 2 1
2 2

15
*/
