#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define fi first
#define se second
#define pii pair<int,int>
#define pb push_back
const int N = 1E7 , inf = 0x3f3f3f3f3f3f3f3f , mod = 1e9+7 , md = 998255353;
using namespace std;
int a[100];
pii f[N];
int qmi(int a,int k){
	int ans=1;
	while(k){
		if(k&1) ans=ans*a;
		a=a*a%mod;
		k>>=1;
	}
	return ans%mod;
}
void solve(){
	int n,p,tot=0,sum=0,hs0=1;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=0;i<=n*n*n;i++) f[i].fi=0,f[i].se=0;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		hs0=((hs0*md)%mod+a[i])%mod;
	}
	f[0]={hs0,sum};
	for(int i=1;i<=n;i++){
		for(int j=1;j<=max(i,n-i+1);j++){
			int ans=0,hs=1;
			for(int k=1;k<=n;k++){
				if(k>=i-j+1 and k<=i+j-1){
					hs=((hs*md)%mod+i)%mod;
					ans+=i;
				}
				else{
					hs=((hs*md)%mod+a[k])%mod;
					ans+=a[k];
				}
			}
			f[++tot]={hs,ans};
		}
	}
	sort(f,f+tot+1);
//	cout<<tot<<' ';
//	for(int i=1;i<=tot;i++) cout<<f[i].fi<<' ';
	int res=0;
	for(int i=0;i<=tot;i++){
		if(f[i].fi==f[i-1].fi) continue;
		res=(res+qmi(p,f[i].se))%mod;
//		cout<<res<<' '; 
	}
	cout<<res<<endl;
//	cout<<res+qmi(p,sum)<<endl;
} 
signed main(){

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	int test,T;
	cin>>test>>T;
	while(T--) solve();


	return 0;
}

//big#Surprise@26
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/

