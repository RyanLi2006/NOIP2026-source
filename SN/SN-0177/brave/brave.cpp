//刘奕彤 SN-0177 陕西师范大学杨凌实验中学 
#include <bits/stdc++.h>
long long c,t;
using namespace std;
int main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int z=t;z>0;z--){
		long long n,q,a[100010],x[100010];
		long long b[110],v[110],r[110];
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[n];
		}
		for(int j=1;j<=q;j++){
			cin>>b[j]>>v[j]>>r[j];
		}
		for(int j=1;j<=q;j++){
			int f=1,Time=r[j]+1;
		
			for(int i=v[j];i<=x[n];i+=f){
				if(v[j]>x[n]){
					continue;
				}
				Time--;
				for(int k=1;k<n;i++){
					if(i==x[k]){
						if(b[j]>=a[k]){
							b[j]+=a[k];
							a[k]=0;
						}else{
							f=-1;
						}
					}
				}
				if(Time==0){
					continue;
				}
			}
			cout<<b[j]<<" ";
		}
		cout<<endl;
	}
}
