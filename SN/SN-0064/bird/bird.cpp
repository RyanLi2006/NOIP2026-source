//Aapwp SN-0064 gxyz
#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long 
using namespace std;
const int maxn=5005,mod=1e9+7,base=13331;
int id,T,n,a[maxn],p;

int pos[maxn],l[maxn],r[maxn],b[maxn];
set<ull> st;
int ans=0;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
void hsh(){
	ull h=0;
	for(int i=1;i<=n;i++){
		h=h*base+b[i];
	}
	if(st.find(h)!=st.end()) return;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum=sum+b[i];
//		cout<<b[i]<<" ";
	}
//	cout<<endl;
	ans=(ans+qpow(p,sum)%mod)%mod;
	st.insert(h);
}

int len;
void dfs(int x){
	if(x==len+1){
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		for(int i=1;i<=len;i++){
			for(int j=l[i];j<=r[i];j++){
				b[j]=pos[i];
			}
		}
		hsh();
		return;
	}
	for(int i=1;i<=n;i++){
		l[x]=i;
		for(int j=i;j<=n;j++){
			r[x]=j;
			for(int k=i;k<=j;k++){
				pos[x]=k;
				dfs(x+1);
			}
		}
	}
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>id>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<=n;i++){
			len=i;
			dfs(1);
		}
		cout<<ans<<endl;
	}
}
/*
0 1
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
*/
