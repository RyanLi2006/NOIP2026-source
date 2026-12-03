#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[2005],x[2005],s[2005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		
		for(int i=1;i<=q;i++){
			memset(s,0,sizeof(s));
			for(int j=1;j<=n;j++){
				s[x[j]]=a[j];
			}
			int b,y;
			long long r;
			cin>>b>>y>>r;
			int d=1;
			int ff=0;
			while(r>=0){
				if(d==1){
					if(y>x[n]||ff>=2){
						break;
					}
					if(s[y]==0){
						y++;
						r--;
					}
					else{
						if(b>=s[y]){
							b+=s[y];
							s[y]=0;
							ff=0;
						}
						else{
							d=0;
							y--;
							r--;
							ff++;
						}
					}
				}
				else{
					if(y<x[1]||ff>=2){
						break;
					}
					if(s[y]==0){
						y--;
						r--;
					}
					else{
						if(b>=s[y]){
							b+=s[y];
							s[y]=0;
							ff=0;
						}
						else{
							d=1;
							y++;
							r--;
							ff++;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
