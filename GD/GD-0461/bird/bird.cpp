#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define pb push_back
using namespace std;
const ll MOD=1e9+7;
//head
const int N=5005;
int n;ll p,pw[7005],pws[7005];
int a[N],b[N],c[N];
int encode(int d[],int l,int r,int k) {int s=0;for(int i=1;i<=n;i++) s=s*10+(l<=i&&i<=r?k:d[i]);return s;}
void decode(int d[],int s) {for(int i=n;i>=1;i--) d[i]=s%10,s/=10;return ;}
void work1()
{
	pw[0]=1;for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%MOD;
	int t=encode(a,0,0,0);
	map<int,int> mp;vector<int> v;mp[t],v.pb(t);
	for(int i=0;i<v.size();i++){
		decode(b,v[i]);
		for(int l=1;l<=n;l++){
			for(int r=1;r<=n;r++){
				for(int k=l;k<=r;k++){
					t=encode(b,l,r,k);
					if(mp.find(t)==mp.end()){
						mp[t],v.pb(t);
					}
				}
			}
		}
	}
	ll ans=0;//int cc=0;
	for(int i=0;i<v.size();i++){
		decode(b,v[i]);int s=0;
		for(int j=1;j<=n;j++) s+=b[j];
//		for(int j=1;j<=n;j++) cout<<b[j];cout<<'\n';
//		bool flag=true;
//		for(int j=1;j<=n;j++) if(!b[j]) flag=false;
//		if(flag) cc++;
		ans+=pw[s],ans%=MOD;
	}
//	cout<<v.size()<<" "<<cc<<'\n';
	cout<<ans%MOD<<'\n';
}
//ll f[2][20][20][20];
void work2()
{
//	pw[0]=pws[0]=1;for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%MOD,pws[i]=(pws[i-1]+pw[i])%MOD;
//	for(int j=1;j<=n;j++) for(int k=1;k<=n;k++) for(int z=1;z<=n;z++) f[1][j][k][z]=0;
//	for(int _=1;_<=n;_++) (f[1][_][1][n]+=pw[a[1]])%=MOD;
//	for(int c=1;c<=n;c++){if(c==a[1]) continue;
//		for(int _=1;_<=c;_++) (f[1][_][1][c]+=pw[c])%=MOD;
//	}
//	for(int i=2;i<=n;i++){
//		for(int j=1;j<=n;j++) for(int k=1;k<=n;k++) for(int z=1;z<=n;z++) f[i&1][j][k][z]=0;
//		for(int z=1;z<=n;z++){
//			for(int j=1;j<=z;j++){
//				for(int k=1;k<i;k++){
//					cout<<f[i&1^1][j][k][z]<<" ";
//				}cout<<'\n';
//			}cout<<'\n';
//		}cout<<'\n';cout<<"??\n";
//		for(int z=1;z<i;z++){
//			for(int j=1;j<=z;j++){
//				for(int k=1;k<i;k++){
//					for(int _=a[i];_<=n;_++) (f[i&1][_][i][n]+=f[i&1^1][j][k][z]*pw[a[i]])%=MOD;
//				}
//			}
//		}
//		for(int c=i;c<=n;c++){if(c==a[i]) continue;
//			for(int z=1;z<=n;z++){
//				for(int j=1;j<=z;j++){
//					for(int k=1;k<i;k++){
//						for(int _=i;_<=c;_++) (f[i&1][_][i][max(z,c)]+=f[i&1^1][j][k][z]*pw[c])%=MOD;
//						for(int _=c+1;_<=j;_++) (f[i&1][_][k][max(z,c)]+=f[i&1^1][j][k][z]*pw[c])%=MOD;
//					}
//				}
//			}
//		}
//		for(int z=1;z<=n;z++){
//			for(int j=1;j<=z;j++){
//				for(int k=1;k<i;k++){
//					int ss=0;
//					if(j>=i){
//						if(k<a[i]&&a[i]<i) ss=pws[i-1]-pws[k]-pw[a[i]];
//						else ss=pws[i-1]-pws[k];
//					}
//					else {
//						if(a[i]<i) ss=pws[i-1]-pw[a[i]];
//						else ss=pws[i-1];
//					}
//					(f[i&1][j][k][z]+=f[i&1^1][j][k][z]*ss)%=MOD;
//				}
//			}
//		}
//	}
//	for(int z=1;z<=n;z++){
//			for(int j=1;j<=z;j++){
//				for(int k=1;k<=n;k++){
//					cout<<j<<" "<<k<<" "<<z<<" "<<f[n&1][j][k][z]<<"\n";
//				}//cout<<'\n';
//			}//cout<<'\n';
//		}//cout<<'\n';cout<<"??\n";
//	ll ans=0;
//	for(int z=1;z<=n;z++){
//		for(int j=1;j<=z;j++){
//			for(int k=1;k<=n;k++){
//				(ans+=f[n&1][j][k][z])%=MOD;
//			}
//		}
//	}
//	cout<<f[n&1][n][n][n]<<'\n';
}
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	work1();
//	work2();
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	
	int c,T;cin>>c>>T;
	while(T--) solve();
} 
