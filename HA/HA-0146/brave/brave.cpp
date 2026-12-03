#include<iostream>
#include<cstdio>
using namespace std;
int a[600000]={0};
int x[600000]={0};
bool l[600000]={0};
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long n,c,t,q,b,y,r,face=1;
	cin>>c>>t;
	for(;t>0;t--){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		for(;q>0;q--){
			
			cin>>b>>y>>r;
			face=1;
			for(int i=1;i<=r;i++){
				y+=face;
				for(int j=0;j<n;j++){
					if(l[j]){
						continue;
					}
					if(x[j]==y){
						if(b>=a[j]){
							b+=a[j];
							l[j]=1;
						}else{
							face*=-1;
						}
					}
				}
				
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
