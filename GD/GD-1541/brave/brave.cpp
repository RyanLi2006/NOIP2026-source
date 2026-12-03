#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a[600001],b[600001];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		map<int,int> mp;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		for(int i=1;i<=n;i++)mp[b[i]]=a[i];
		while(q--){
			map<int,int> p=mp;
			int x,y,z,op=1;
			cin>>x>>y>>z;
			z+=1;
			while(z--){
				if(x>=p[y]){
					x+=p[y];
					p[y]=0;
				}
				else{
					if(op==1)op=-1;
					else op=1;
				} 
				y+=op;
			}
			cout<<x<<" ";
		}
		cout<<endl;
	}


	return 0;
}

