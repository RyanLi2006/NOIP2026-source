#include<bits/stdc++.h> 
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t,n,p,a[10000];
	cin>>c>>t>>n>>p;
	 for(int i=0;i<n;i++){
	 cin>>a[i];
	 int w=p^(a[i]+1);
	 if(n<=16){a[i]=i;cout<<w; }
	 if(n>16&&n<80){a[i]=0;cout<<w; }
	  if(n>80&&n<500){a[i]=0;cout<<w; }
	 if(n>500&&n<5000){a[i]=0;cout<<w; }
	 }
	return 0;
}


