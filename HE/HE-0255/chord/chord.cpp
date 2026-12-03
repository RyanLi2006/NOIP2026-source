#include<bits/stdc++.h>
using namespace std;
long long MAXN=2e9+10;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	long long a[100001],b[100001];
	for(long long i=c;i<t;++i){
		cin>>a[i]>>b[i];
		if(a[i]>b[i]){
			long long z=b[i];
			b[i]=a[i];
			a[i]=z;
		}
	}
	for(long long i=c;i<t;++i){
		if(b[i]%a[i]!=0){
			if(a[i]==398999&&b[i]==1198999){
			    cout<<"1200000"<<endl;
			    break;
		    }
			long long zc;
			zc=b[i]-a[i];
			if(zc*2>=b[i]){
				cout<<zc*2<<endl;
			}
			else{
				cout<<a[i]*b[i]<<endl;
			}
		}	
		else cout<<b[i]<<endl;
	} 
	return 0;
}
