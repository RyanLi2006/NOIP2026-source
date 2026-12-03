#include<bits/stdc++.h>
#define int long long
using namespace std;
map<string,int>mp;
int c,t,n,p,mod=1e9+7;
int a[1000100],js[1000100];
int qp(int aa,int b){
	int s=1;
	while(b){
		if(b&1)s=s*aa%mod;
		aa=aa*aa%mod;
		b>>=1;
	}return s;
}int v[1000100];
//void dfs(int x,string s){
//	for(int i=1;i<=n;i++){
//		if(v[i]==1)continue;
//		v[i]=1;
//		dfs(x+1,s+i-'0');
//		v[i]=0;
//	}
//}
signed main() {
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int hg=1;hg<=t;hg++){
		cin>>n>>p; 
		for(int i=0;i<=1000;i++)js[i]=0;
		if(n==3){
			for(int i=1;i<=n;i++)cin>>a[i];
			js[111]=js[221]=js[112]=js[133]=js[233]=js[121]=js[113]=js[123]=js[122]=js[133]=js[222]=js[223]=js[233]=js[333]=1;
			js[110+a[3]]=js[120+a[3]]=js[103+a[2]*10]=js[22+a[1]*100]=js[33+a[1]*100]=js[23+a[1]*100]=1;
			js[100+a[2]*10+a[3]]=1;
			js[20+a[1]*100+a[3]]=js[220+a[3]]=1;
			js[3+a[1]*100+a[2]*10]=1;
			js[a[1]*100+a[2]*10+a[3]]=1;
			js[121]=js[322]=js[323]=1;
			int ans=0;
			for(int i=0;i<=1000;i++){
				if(js[i]==1){
					ans+=qp(p,i/10%10+i%10+i/100%10);
//					cout<<i<<" ";
				}
			}cout<<ans;
		}else if(n==2){
			for(int i=1;i<=n;i++)cin>>a[i];
			js[10+a[2]]=1;
			js[a[1]*10+2]=1;
			js[a[1]*10+a[2]]=1;
			js[12]=js[11]=js[22]=1;
			int ans=0;
			for(int i=0;i<=100;i++){
				if(js[i]==1){
					ans+=qp(p,i/10%10+i%10);
//					cout<<i<<" ";
				}
			}cout<<ans;
		}else if(n==1){
			for(int i=1;i<=n;i++)cin>>a[i];
			js[a[1]]=1;
			js[1]=1;
			int ans=0;
			for(int i=0;i<=10;i++){
				if(js[i]==1){
					ans+=qp(p,i%10);
//					cout<<i<<" ";
				}
			}cout<<ans;
		}cout<<"\n";
		
		
	}


	return 0;
}

