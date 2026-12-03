#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,M=5e5+10;
long long t,n,p,a[N],c[N],x=7,pw[N],v[M],ans,b,sum,d,mod=1e9+7;
queue<vector<int>> q;
vector<int> f;
int main(){
	//目标8
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	pw[1]=1;
	for(int i=2;i<=6;i++)pw[i]=pw[i-1]*x;
	
	cin>>t>>t;
	while(t--){
		cin>>n>>p;
		f.resize(100);
		for(int i=1;i<=n;i++)cin>>a[i],f[i]=a[i];
		ans=0;
		memset(v,0,sizeof(v));
		q.push(f);
		while(q.size()){
			for(int i=1;i<=n;i++){
				f[i]=q.front()[i];
				//cout<<f[i]<<' '; 
			}
			//cout<<'\n';
			b=sum=0;
			for(int i=1;i<=n;i++){
				b+=pw[i]*f[i];
				sum+=f[i];
			}
			q.pop();
			v[b]=1,d=1;
			while(sum--){
				d=(d*p)%mod;
			}
			ans=(ans+d)%mod;
			
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int i=l;i<=r;i++)c[i]=f[i];
				for(int k=l;k<=r;k++){
					for(int i=l;i<=r;i++)f[i]=k;
					b=sum=0;
					for(int i=1;i<=n;i++){
						b+=pw[i]*f[i];
						sum+=f[i];
					}
					if(v[b]==1)continue;
					v[b]=1,d=1;
					q.push(f);
				}
				for(int i=l;i<=r;i++)f[i]=c[i];
			}
		}
		}
		cout<<ans<<'\n';
	}
	return 0;
}