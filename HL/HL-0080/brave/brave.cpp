#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+10;
int a[N],x[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int n,q;
	int b,y,r;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int o=1;o<=n;o++){
			cin>>a[i];
		}
		for(int o=1;o<=n;o++){
			cin>>x[i];
		}
		for(int o=1;o<=q;o++){
			cin>>b>>y>>r;
			int k=1;
			while(k){
				if(y+1<=n&&a[y]>=a[y+1]&&r>=x[y+1]-x[y]){
					b+=a[y+1];
					r-=(x[y+1]+x[y]);
					y=y+1;
				}else if(y-1>=1&&a[y]>=a[y-1]&&r>=x[y]-x[y-1]){
					b+=a[y-1];
					r-=(x[y-1]+x[y]);
					y=y-1;
				}else{
					k=0;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}	
	return 0;
} 
