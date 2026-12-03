#include<iostream>
using namespace std;
typedef long long LL;
int main(){
  freopen("chord.in","r",stdin);
  freopen("chord.out","w",stdout);
  int c,t;
  cin>>c>>t;
  while(t--){
	  LL a,b;
      cin>>a>>b;
      if(a>b) swap(a,b);
      if(b-a==0){
		  cout<<a<<endl;
		  continue;
	  }
	  if(b-a==1){
		  cout<<a*b<<endl;
		  continue;
	  }
	  LL cha=b-a,cnt=0x3f3f3f3f3f3f3f3f;
	  if(cha>=a){
		  for(LL i=1;i*i<=cha;i++){
		      if(cha%i!=0) continue;
		      LL p=i,q=cha/i;
		      if(a<=q) cnt=min(cnt,q);
		      if(a<=p) cnt=min(cnt,p);
	      }
	      cout<<cnt+cha<<endl;
	  }else if(cha<a){
		  if(a%cha==0) cnt=a;
		  else cnt=(a/cha+1)*cha;
		  cout<<cnt*(cnt+cha)/cha<<endl;
	  }
  }
  //big#Surprise@26
  return 0;
}
