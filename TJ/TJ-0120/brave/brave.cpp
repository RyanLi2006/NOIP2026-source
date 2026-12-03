#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 500005
int a[N],x[N],ls[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		//xÏÂ±ê£¬a¹¥»÷Á¦ 
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>ls[i];
		}
		memset(a,0,sizeof(a));
		int l;
		for(int i=1;i<=n;i++){
			cin>>l;
			a[l]=ls[i];
		}
		int sx,b,y,r;
		
		while(q--){
			cin>>b>>y>>r;
			//int b=sx;
			int fx=1;
			memset(x,0,sizeof(x));
			//int x[N]={0};
			while(r){
				y+=fx;
				r--;
				if(x[y]==0 && a[y]!=0){
					if(a[y]<=b){
						b+=a[y];
						x[y]=1;
					}else{
						fx*=-1;
					}
				} else{
					continue;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
