#include<bits/stdc++.h>
using namespace std;
int c,t;
struct we{
	int f,x;
}a[500005];
bool cmp(we x1,we y){
	return x1.x<y.x;
}
int main(){
   //freopen("brave.in","r",stdin);
   //freopen("brave.out","w",stdout);
   cin>>c>>t;
   while(t--){
	   int n,q;
	   cin>>n>>q;
	   memset(a,0,sizeof(a));
	 
	   for(int i=1;i<=n;i++) cin>>a[i].f;
	   for(int i=1;i<=n;i++) cin>>a[i].x;
	   sort(a+1,a+1+n,cmp);
	   //for(int i=1;i<=n;i++) cout<<a[i].x<<" ";
	   for(int j=1;j<=q;j++){
		   int b,y,r,g=1,qian=1,tui=1;
		   cin>>b>>y>>r;
		   bool fl=1;
		   while(y>a[g].x&&g<=n){
				   g++;
			   }
			   if(g==1) qian=1,tui=0;
			   qian=g,tui=g-2;
			
		   while(r>0){
			   if(fl){
				   if(qian>n) break;
				   if(r<abs(a[qian].x-y)) break;
				   else{
					   if(y>a[qian].f) b+=a[qian++].f;
					   else fl=0;
				   }
			   }
				   else{
					   if(tui<1) break;
					 if(r<abs(a[tui].x-y)) break;
				   else{
					   if(y>a[tui].f) b+=a[tui--].f;
					   else fl=1;
				   }  
				   }
	   
   }
cout<<b<<"\n";
}
}  
return 0;
}

