#include<bits/stdc++.h>
using namespace std;
int a[500005],x[500005];
bool flag[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=q;i++){
			int y,s=0,d=1;
			long long b,r;
			cin>>b>>y>>r;
			for(int j=1;j<=n;j++)
				flag[j]=true;
			for(int j=1;j<=n;j++)
				if(y<x[j]){
					r-=x[j]-y;
					s=j;
					if(r>=0){
						if(b>=a[j]){
							b+=a[j];
							flag[j]=false;
						}
						else
							d=-1;
					}
					else
						cout<<b<<" ";
					break;
				}
			if(!s){
				cout<<b<<" ";
				continue;
			}
			while(r>=0){
				while(s+d>0&&s+d<=n&&!flag[s+d])
					s+=d;
				if(s+d==0||s+d==n+1){
					cout<<b<<" ";
					break;
				}
				r-=abs(x[s+d]-x[s]);
				if(r>=0){
					if(b>=a[s+d]){
						b+=a[s+d];
						flag[s+d]=false;
					}
					else
						d=d==1?-1:1;
					s+=d;
				}
				else
					cout<<b<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
