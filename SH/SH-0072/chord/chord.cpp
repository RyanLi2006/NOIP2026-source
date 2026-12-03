#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
bool arr[10010]={};
int ss[10010]={};
int is[10010]={};
int cnt=0;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	arr[1]=1;
	for(int i=2;i<=10010;i++){
		if(arr[i]==0){
			ss[++cnt]=i;
		    for(int j=2;j*i<=10010;j++)arr[i*j]=1;	
		}
	}
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		for(int j=1;j<=10000;j++)is[j]=0;
		int a,b;
		int ans=5000000000000000000;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int c=a-b;
		int js=0;
		if(c==0){
			cout<<a<<endl;
		}
		else if(c<=10000){
			for(int j=1;j<=c;j++){
				if(c%j==0)is[++js]=j;
			}
			for(int j=1;j<=js;j++){
			    if(a%is[j]==0){
			    	ans=min(ans,a*b/is[j]);
				}
				else{
					int jia=is[j]-a%is[j];
					ans=min(ans,(a+jia)*(b+jia)/is[j]); 
				}
			}
			cout<<ans<<endl;
		}
		else{
			if(a%c==0){
				ans=min(a*b,a*b/c);
			}
			else{
				ans=min(a*b,(a+(c-a%c))*(b+(c-a%c))/c);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
} 
