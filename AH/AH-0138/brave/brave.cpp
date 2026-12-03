#include<bits/stdc++.h>
using namespace std;

int c,t,cnt;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int j=1;j<=t;j++){
		cnt=1;
		int n,q;
		cin>>n>>q;
		int a[n+5],x[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int b,y;
			long long r;
			cin>>b>>y>>r;
			for(int l=1;l>=0;l++){
				
				//cout<<x[cnt]<<" "<<y<<" "<<r<<" "<<b<<" "<<a[cnt]<<endl;
				
				if((x[cnt]-y>r)||(b<a[cnt]))
					break;
				else{
					r-=(x[cnt]-y);
					y=x[cnt];
					b+=a[cnt];
					cnt++;
					//cout<<endl<<cnt<<endl;
				}
			}
			cout<<b<<endl;
		}
		
	}
	return 0;
}
