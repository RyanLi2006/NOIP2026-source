#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[105],b[105],d[105];
bool zhishu(int k){
	if(k==1) return true;
	for(int i=2;i<=sqrt(k);i++){
		if(k%i==0) return false;
	}
	return true;
}
int gyins(int o,int p){
	if(p%o==0) return o;
	else return gyins(p%o,o);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a[i]>>b[i];
		if(a[i]>b[i]) swap(a[i],b[i]);
		d[i]=b[i]-a[i];
		if(a[i]==b[i]){
			cout<<a[i]<<endl;
			continue;
		}else if(d[i]>=a[i]){
			if(zhishu(d[i])){
				int w=d[i]-a[i];
				a[i]+=w;
				b[i]+=w;
				cout<<a[i]*b[i]/gyins(a[i],b[i])<<endl;
				continue;
			}else{
				int k=d[i]/a[i];
				for(int j=k;j>=2;j--){
					if(d[i]%j==0){
						d[i]/=j;
						break;
					}
				}
				int w=d[i]-a[i];
				a[i]+=w;
				b[i]+=w;
				cout<<a[i]*b[i]/gyins(a[i],b[i])<<endl;
				continue;
			}
		}else{
			int k1=gyins(d[i],a[i]);
			int k2=gyins(d[i],b[i]);
			if(k1>k2) swap(k1,k2);
			int k3=gyins(k1,k2);
			a[i]/=k3;
			b[i]/=k3;
			d[i]/=k3;
			if(d[i]==1){
				cout<<a[i]*b[i]*k3<<endl;
				continue;
			}else{
				int w=d[i]-(a[i]%d[i]);
				a[i]+=w;
				b[i]+=w;
				cout<<a[i]*b[i]/gyins(a[i],b[i])*k3<<endl;
				continue;
			}
		}
	}
	
	return 0;
	
}
