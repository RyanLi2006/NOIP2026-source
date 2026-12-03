#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,aa[500010],a[500010],x,b,y,r;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>aa[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x;
			a[x]=aa[i];
		}
		while(q--)
		{
			int w[500010]={0};
			cin>>b>>y>>r;
			y++;
			r--;
			int ok=1;
			while(r>=0){
				if(a[y]!=0&&w[y]!=1) {
					if(a[y]<=b){
						 w[y]=1;
						 b+=a[y];
					}else{
						ok=0-ok;
					}
				}
				if(ok>0) y++;
				else y--;
				r--;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
 }//325 
