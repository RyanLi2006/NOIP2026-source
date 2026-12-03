#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll g,t;
int c,t1,n,q,j,h=1;
int a[500005],b[500005];
int find(int j){
	int l=1,r=n;
	int  mid;
	while(l<r){
	 mid=(l+r)>>1;	
	if(b[mid]>j) r=mid;
	else l=mid+1;	
}
  return r;
}
int main(){
  	freopen("brave.in","r",stdin);
   freopen("brave.out","w",stdout);
     ios::sync_with_stdio(false);
     cin.tie(0);
     cout.tie(0);
    cin>>c>>t1;
    while(t1--){
    	cin>>n>>q;
    	  if(h==1){
    	  	h=2;
		  }
		  else{
		  	cout<<'\n';
		  }
    	for(int i=1;i<=n;i++) cin>>a[i];
    	for(int i=1;i<=n;i++) cin>>b[i];
    	for(int i=1;i<=q;i++){
    		cin>>g>>j>>t;
    		     int id;
                   if(j>b[n]){
                   	cout<<g<<" ";
                   	continue;
				   } 
				   if(j<b[1]) id=1;
				   else id=find(j);
				int f=1;
                while(id>=1 && id<=n){
                int p=0;	
              	t=t-abs(b[id]-j);
              	if(t<0) break;
              	j=b[id];
              	if(g>=a[id]){
              	 	p=0;
              	 	g+=a[id];
              	 	id+=f;
				   }
				   else{
				   	  f=-f;
				   	  id+=f;
				   	  p++;
				   }
				   if(p==2) break;
		   }
			    cout<<g<<" ";		
		}
	}
	return 0;
}
