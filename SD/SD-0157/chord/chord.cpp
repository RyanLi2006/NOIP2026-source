//freopen
//long long
//N<<2
//.empty()!!
//delete .in .out files

#include<iostream>
#include<cstdio> 

using namespace std;

//const int N=;

int c,t;
long long a,b;
long long ans;
long long d,dd,m,tmp;

int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>t;
	
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue ;
		}
		if(a<b) swap(a,b);
		
		d=a-b;
		
		ans=1ll*a*b;
		
		for(long long y=1;y*y<=d;++y){
			if(d%y==0){
				dd=d/y;
				
				m=(dd-a%dd)%dd;
				tmp=1ll*(a+m)/dd*(b+m);
				if(tmp>0) ans=min(ans,tmp); 
				
				dd=y;
				
				m=(dd-a%dd)%dd;
				tmp=1ll*(a+m)/dd*(b+m);
				if(tmp>0) ans=min(ans,tmp); 
			}
		}
		
		cout<<ans<<'\n';
		
	}
	
	
	return 0;
}
// to my 666 years OI life.
// R.rrrrr
