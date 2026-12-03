#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for (int i=0;i<t;i++){
		//ÊäÈë 
		int n=0,q=0;
		cin>>n>>q;
		long long a[n];
		for (int j=0;j<n;j++){
			cin>>a[j];
		}
		long long x[n];
		for (int p=0;p<n;p++){
			cin>>x[p];
		}
		
		//Ä£Äâ 
		long long b,y,r;
		for (int m=0;m<q;m++){
			cin>>b>>y>>r;
			
			int ju=0,zuobiao,minju=1e9+1;
			for (int i=0;i<n;i++){
				if (y>=x[i]){
					ju=y-x[i];
				}
				if (ju<minju) {
					zuobiao=i;
					minju=ju;
				}
			}
			//cout<<"juli"<<' '<<minju<<'\n';
			for (long long i=0;i<r;i++){
				int fx=1;
				if (abs(zuobiao+1*fx)<=1e9){
					ju=abs(x[zuobiao+1*fx]-x[zuobiao]);
				}
				//cout<<"ju"<<' '<<ju<<'\n';
				if (abs(y+=ju*fx)> 1e9) break;
				else y+=ju*fx;
				if (b>=a[zuobiao+1*fx]){
					x[zuobiao+1*fx]=10e9+1;
					b+=a[zuobiao+1*fx];
					//cout<<"b"<<' '<<b<<'\n';
					}
				else fx=-fx; 
			}
			
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

