#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e6+14,M=1e9+7;
int n,p,m=7,gm[N],ans;
bool v[N];
vector<int>vec;
queue<int>q;
int val(int s){
	int k=0;
	for(int i=1;i<=m;i++)k+=s%m,s/=m;
	return gm[k];
}
void solve(){
	cin>>n>>p;
	gm[0]=1,gm[1]=p,ans=0;
	for(int i=2;i<50;i++)gm[i]=gm[i-1]*p%M;
	int a=0,mi=1;
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
		a+=x*mi,mi*=m;
	}
	q.push(a);
	v[a]=1;
	while(!q.empty()){
		int u=q.front();
		q.pop();
		ans+=val(u);
		vec.push_back(u);
		int k=1;
		for(int i=1;i<=n;i++){
			int g=u/k%m;
			for(int j=1;j<=n;j++){
				int to=u+(j-g)*k;
				if(!v[to]){
					v[to]=1;
					q.push(to);
				}
			}
			k*=m;
		}
	}
	for(int i:vec)v[i]=0;
	cout<<ans<<"\n";
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cc,T;
	cin>>cc>>T;
	while(T--)solve();
	return 0;
}
