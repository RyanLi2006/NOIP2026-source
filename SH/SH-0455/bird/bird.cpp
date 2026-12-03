#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+2;
const int M=1e9+7;
int n,p,Pow[40]={1};
struct node{
	int c[7],sum;
}s;
queue<node> q;
bool m[N];
int Hash(node u){
	int ans=0,po=1;
	for(int i=1;i<=n;i++) ans+=po*u.c[i],po*=8;
	return ans;
}
void sol(){
	cin>>n>>p; int ans=0; 
	for(int i=1;i<=36;i++) Pow[i]=Pow[i-1]*p%M;
	for(int i=1;i<=n;i++) cin>>s.c[i];
	for(int i=0;i<N;i++) m[i]=0;
	s.sum=0; 
	for(int i=1;i<=n;i++) s.sum+=s.c[i];
	q.push(s); m[Hash(s)]=1;
	while(!q.empty()){
		node u=q.front(); q.pop();
		ans=(ans+Pow[u.sum])%M;
		for(int x=1;x<=n;x++){
			for(int l=1;l<=x;l++){
				for(int r=x;r<=n;r++){
					node v; v.sum=0;
					for(int i=1;i<=n;i++) v.c[i]=u.c[i];
					for(int i=l;i<=r;i++) v.c[i]=x;
					for(int i=1;i<=n;i++) v.sum+=v.c[i];
					if(!m[Hash(v)]) {
						m[Hash(v)]=1;
						q.push(v);
					}
				}
			}
		}
	} 
	cout<<ans<<endl; 
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cc,t; cin>>cc>>t; 
	while(t--) sol();
} 
