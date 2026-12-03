#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e+5;
	long long a[MAXN],b[MAXN],x[MAXN],y[MAXN],ans[MAXN];
	int c,t,r=0,l=0;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=0;i<t;i++){
		if(a[i]%b[i]==0||b[i]%a[i]==0){
			ans[i]=max(a[i],b[i]);
		}		x[i]=a[i];y[i]=b[i];

		if(a[i]>b[i]){
			if(a[i]-b[i]==1){
				ans[i]=a[i]*b[i];
			}else{	
			while(a[i]%b[i]!=0){
				a[i]+=1;b[i]+=1;
				ans[i]=a[i];
			}
		}
		}else if(b[i]>a[i]){
			if(b[i]-a[i]==1){
				ans[i]=a[i]*b[i];
			}else{
			while(b[i]%a[i]!=0){
				a[i]+=1;b[i]+=1;
				ans[i]=b[i];
			}
		}
		}	
	
		cout<<ans[i]<<endl;
	}

	return 0;
}
