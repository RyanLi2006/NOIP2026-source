#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ans;

ll mb(ll x,ll y){
	if(x%y==0||y%x==0){
		return max(x,y);
	}
	else{
		for(ll i=max(x,y);i<=x*y;i++){
			if(i%x==0&&i%y==0){
				return i;
			}
		}
	}
}


int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--){
	  ll a,b;
	  scanf("%d%d",&a,&b);
	  if(a>b)swap(a,b);//±£Ö¤a<=b 
	  if(a==b){
	  	printf("%lld",a);
	  	cout<<endl;
	  	continue;
	  }
	  if(mb(a,b)==b){
	  	printf("%lld",b);
	  	cout<<endl;
	    continue; 
	  }	
	  else if(a+1==b){
	  	printf("%lld",a*b);
	  	cout<<endl;
	  	continue;
	  }
	  else{
	  	for(ll i=1;i<=a*b;i++){
	  		if(mb(a+i,b+i)==b+i){
	  			ans=b+i;
				printf("%lld",ans);
				cout<<endl;
				break; 
			  }
		  }
		 if(ans==0) {
		 printf("%lld",a*b);
		 cout<<endl;
	}
	  }
	}
	return 0;
} 
