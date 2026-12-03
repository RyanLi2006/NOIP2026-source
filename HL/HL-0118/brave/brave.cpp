#include<bits/stdc++.h>
using namespace std;
const int N=500010;
int a[N],x[N]={0};
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	bool inter=1;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
		for (int i=1;i<=n;i++){
			cin>>x[i];
		}
		for (int j=1;j<=q;j++){
			long long b,y,r;
			cin>>b>>y>>r;
			int b1=b;
			int i;
			for (int j=1;j<=n;j++){
				if (y<x[j]){
					i=j;
					break;
				}
			}
			while(1){
				if (r>=abs(x[i]-y)){
					r-=abs(x[i]-y);
					y=x[i];
				}
				else break;
				if (b>=a[i]){
					b+=a[i];
				}
				i++;
			}
			cout<<b<<" ";
			b=b1;
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}