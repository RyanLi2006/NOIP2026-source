#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,q,aa[500005],a[500005],x[500005];
map<int,int>ans;
map<int,int>s;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>t>>t;
	for(int oo=1;oo<=t;oo++){
		cin>>n>>q;
		int xx=0,x1=999999999;
		for(int i=1;i<=n;i++){
			cin>>aa[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			xx=max(xx,x[i]);
			x1=min(x1,x[i]);
		}	
		int k=1;
		if(x1>-9999)x1=-9999;
		for(int i=x1;i<=xx;i++){
			if(i==x[k])k++;
			s[i]=k;
		}	
		for(int o=1;o<=q;o++){
			for(int i=1;i<=n;i++){
				a[i]=aa[i];
			}
			int b,y,r;
			cin>>b>>y>>r;
			int m=0;int cnt=0;
			if(y>xx){
				cout<<b<<" ";
				continue;
			}
			while(r>0){
				if(k==n)break;
				if(b<a[s[y]]&&b<a[s[y]-2])break;
				if(m==0&&y>xx){
					break;
				}
				if(m==-2&&y<x1){
					break;
				}
				if(x[s[y]+m]-y<=r){//cout<<b<<endl;
					r-=abs(x[s[y]+m]-y);
					if(b>=a[s[y]+m]){
						k++;
						b+=a[s[y]+m];
						a[s[y]+m]=0;
						y=x[s[y]+m];
						if(y==xx||y==x1)break;
					}
					else{
						y=x[s[y]+m];
						if(m==0)m=-2;
						else m=0;
					}
				}
				else{
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;		
	}

	return 0;
}