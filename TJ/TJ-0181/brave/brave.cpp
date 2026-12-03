#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=6e5+5;
int a[N];
int x[N];
map<int,int>mp1;
void work1(){
	int t;
	cin>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			for(int i=1;i<=n;i++){
				mp1[x[i]]=a[i];
			}
			int b,y,r;
			cin>>b>>y>>r;
			int tot=1;
			for(int i=1;i<=r;i++){
				y+=tot;
				if(mp1[y]){
					//cout<<y<<'\n';
					if(b>=mp1[y]){
						b+=mp1[y];
						mp1[y]=0;
					}else{
						tot=0-tot;
					}
				}
			}
			cout<<b<<' ';
			for(int i=1;i<=n;i++){
				mp1[x[i]]=0;
			}
		}
		cout<<'\n';
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c;
	cin>>c;
	if(c>=1&&c<=6){
		work1();
	}
	return 0;
}
