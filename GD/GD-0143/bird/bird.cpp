#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5007;
const ll mod=1000000007;
int c,t,n,a[N],b[N],s,f;
ll p,w,ans;
void DFS(int d){
	if(d>n){
		w=1;
		for(int i=1;i<=s;i++) w=w*p%mod;
		for(int i=0;i<(1<<n);i++){
			f=1;
			for(int j=1;j<=n;j++){
				if(i&(1<<(j-1))){
					if(a[j]!=b[j]) f=0;
				}
				else{
					if(!b[j]) f=0;
					if(b[b[j]]>b[j]&&j>b[j]) f=0;
					if(b[b[j]]<b[j]&&j<b[j]) f=0;
					for(int k=j;k<=b[j];k++){
						if(i&(1<<(k-1))) f=0;
					}
					for(int k=j;k>=b[j];k--){
						if(i&(1<<(k-1))) f=0;
					}
				}
			}
			if(f){
				//cerr<<i<<endl;
				//for(int j=1;j<=n;j++) cerr<<b[j]<<' ';
				//cerr<<endl;
				ans+=w;
				return;
			}
		}
		return;
	}
	for(int i=0;i<=n;i++){
		s+=i;
		b[d]=i;
		DFS(d+1);
		s-=i;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		DFS(1);
		cout<<ans<<endl;
	}
	return 0;
}
