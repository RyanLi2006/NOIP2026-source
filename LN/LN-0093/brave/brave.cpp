#include<bits/stdc++.h>
using namespace std;
using ll=long long;

ll x[500005];
ll a[500005];


int main(){
    freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		int n,cs;
		cin>>n>>cs;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(cs--){
			ll sum,y,ti;
			cin>>sum>>y>>ti;
			if(x[n]<y){cout<<sum;continue;}
			int uy=upper_bound(x+1,x+1+n,y)-x;
			int ly=uy-1;
			while(ti>=0){
				
				if(sum<a[ly]&&sum<a[uy])break;
				
				while(uy<=n&&ti-(x[uy]-y)>=0){
				ti-=(x[uy]-y);
				y=x[uy];
				if(sum>=a[uy]){sum+=a[uy];uy++;}
				else break;
			    }
			    if(sum>=a[uy-1]&&uy>n)break;
			    if(uy<=n&&ti<(x[uy]-y))break;
			    if(ly<1)break;
			    while(ly>=1&&ti-(y-x[ly])>=0){
				ti-=(y-x[ly]);
				y=x[ly];
				if(sum>=a[ly]){sum+=a[ly];ly--;}
				else break;
		   	    }
		   	    if(sum>=a[ly+1]&&ly<1)break;
		   	    if(ly>=1&&ti<(y-x[ly]))break;
		   	    if(uy>n)break;
	      }
	      cout<<sum<<" ";
	  }
	  cout<<endl;
  }
}
				
