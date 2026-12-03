#include<bits/stdc++.h>
using namespace std;
#define mod 1000000007

int c,t,n;
long long p,ans,sum;
int a[5005];
long long cnt;

int aa(int a,int b){//bµÄa´Ë·½ 
	for(int i=1;i<=a;i++){
		b*=b;
	}
	return b%mod;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
	    cin>>n>>p;
	   	for(int i=1;i<=n;i++)cin>>a[i];
	   	if(a[1]>a[2])swap(a[1],a[2]);
	   	if(a[2]>a[3])swap(a[2],a[3]);
	   	if(a[1]>a[3])swap(a[1],a[3]);
	   	if(a[1]>a[2])swap(a[1],a[2]);
	   	if(a[2]>a[3])swap(a[2],a[3]);
	   	if(a[1]>a[3])swap(a[1],a[3]);
	   	if(a[1]>a[2])swap(a[1],a[2]);
	   	if(a[2]>a[3])swap(a[2],a[3]);
	   	if(a[1]>a[3])swap(a[1],a[3]);		
		   	if(a[1]>3||a[3]<0){
	  			cout<<"0";
	   			return 0;
			   }
	   				
				   
			
	}
	
	return 0;
}
