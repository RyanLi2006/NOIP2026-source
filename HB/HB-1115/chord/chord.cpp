#include<bits/stdc++.h>
using namespace std;
int c,t;
void add(int a,int b){//   \n!!!
	 int c[50]={0};
   string s1="",s2="";
 
	while(a!=0){
		//cout<<char(a%10+48);
		s1=s1+char(a%10+48);
		a/=10;
	}
	while(b!=0){
		//cout<<char(b%10+48);
		s2=s2+char(b%10+48);
		b/=10;
	}

	for(int i=s2.size()-1;i>=0;i--){
		for(int j=s1.size()-1;j>=0;j--){
		int x=int(s2[i]-48),y=int(s1[j]-48);
		if(x*y+c[i+j+1]>=10){
			c[i+j]+=(x*y+c[i+j+1])/10;
		}	
		//cout<<i+j+1<<":"<<x<<" "<<y<<" "<<c[i+j+1]<<" "<<(x*y+c[i+j+1])%10<<endl;
		c[i+j+1]=(x*y+c[i+j+1])%10;
		}
	}
	/*for(int j=2*s2.size();j>=1;j--){
		cout<<c[j]<<endl;
	}*/
	int k=2*s2.size();
	while(k>0&&c[k]==0) k--;
	if(c[0]==0) for(int i=k;i>=1;i--) cout<<c[i];
	else for(int i=0;i<=k;i++) cout<<c[i];
	cout<<"\n";
}
int zhan(int x,int y){
	if(x%y==0) return y;
	else return zhan(y,x%y);
}
int main(){
   freopen("chord2.in","r",stdin);
   freopen("chord2.out","w",stdout);
   cin>>c>>t;
   while(t--){
	   long long a,b,ans=0;
	   cin>>a>>b;
	   if(a>b) swap(a,b);
	   
	   if(a==b) cout<<a<<"\n";
	   else if(a+1==b) add(a,b);
	   else{
		   
	   for(int k=2;;k++){
		   if(k*a>b) break;
		   long long t=b-k*a;
		   if(t%(k-1)==0&&(ans>t/(k-1)||ans==0)){
			  // cout<<k<<" ";
			   ans=t/(k-1);
		   }
	   }
	  
	  if(ans==0) add(b,a/zhan(b,a));
		  
	  else cout<<b+ans; 
  }
	   }
return 0;
}
//big#Surprise@26
//900000001
//999999991 
// 99998909
//10999998900
//  999999991
