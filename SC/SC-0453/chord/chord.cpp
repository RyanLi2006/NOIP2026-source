#include<bits/stdc++.h>
using namespace std;
int c,t;
const long long N=1005;
long long a[N];
long long b[N]; 
long long y[N];
long long mx[N],mn[N];
long long cha,k,d;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>a[i]>>b[i];	
	}
	for(int i=0;i<t;i++){
		if(a[i]>=b[i]){
			cha=a[i]-b[i];
		mx[i]=a[i];
		mn[i]=b[i];	
		}
		if(a[i]<b[i]){
			cha=b[i]-a[i];
			mx[i]=b[i];
			mn[i]=a[i];
		}
		if(cha==0){
			y[i]=a[i];
		}
		if(cha==1){
			y[i]=a[i]*b[i];
		}
		
		if(cha!=1&&cha!=0){
		for(int j=0;j<=cha;j++){
			k=mx[i]+j;
			d=mn[i]+j;
			if(k%d==0){
			y[i]=mx[i]+j;
			break;	
			}
		}
	}
	}
	for(int i=0;i<t;i++){
		cout<<y[i]<<endl;
	}
	return 0;
} 