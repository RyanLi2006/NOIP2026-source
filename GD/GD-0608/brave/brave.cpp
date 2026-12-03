#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int n,q;
ll a[N],x[N],r,y,b,qj[N],hj[N]; int af[N],bf[N],sc[N];

int c,t;
void solve(){
	cin>>n>>q;
	qj[0]=0;
	hj[n+1]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		qj[i]=qj[i-1]+a[i];
	}
	for(int i=n;i>0;i--){
		hj[i]=a[i]+hj[i+1];	
	}
	int p=0,ps=0;
	
	for(int i=2;i<=n;i++){
		if(a[i-1]+1>=a[i]){
			ps++;
			sc[ps]=i-1;
			continue;	
		}
		af[i-1]=i;
		while(ps&&qj[i-1]-qj[sc[ps]-1]+1<a[i]){
			af[sc[ps]]=i;
			ps--;
		}
	}
	af[n]=n+1;
	while(ps){
		af[sc[ps]]=n+1;
			ps--;
	}
	ps=0,p=n+1;
	for(int i=n-1;i>0;i--){
		if(a[i+1]>=a[i]){
			ps++;
			sc[ps]=i+1;
			continue;
		}
		bf[i+1]=i;
		while(ps&&hj[i+1]-hj[sc[ps]+1]+1<a[i]){
			bf[sc[ps]]=i;
			ps--;
		}
		ps++;
		sc[ps]=i;
	}
	bf[1]=0;
	while(ps){
		bf[sc[ps]]=0;
			ps--;
	}
	//for(int i=1;i<=n;i++) cout<<bf[i]<<" ";
	//cout<<endl;
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;//cout<<1;
		bool fa=1;
		if(y>x[n]){
			cout<<b<<" ";
			continue;
		}
		int st=upper_bound(x+1,x+n+1,y)-x;
		int tx=x[st]-y;
		if(r<tx){
			cout<<b<<" ";
			continue;
		}
		r-=tx;int f1=st,f2=st-1;
		while(r>0&&(b>=a[f1]||b>=a[f2])){
			if(fa){
				while(b>=a[st]&&r>0){
					
					if(af[st]>n){
						if(r>=x[af[st]-1]-x[st]) b+=qj[n]-qj[st-1],r=0;
						else{
							int fi=lower_bound(x+st+1,x+n+1,x[st]+r)-x;
							b+=qj[fi]-qj[st-1],r=0;
						}
					}
					else{
						if(r>=x[af[st]]-x[st]){
							b+=qj[af[st]-1]-qj[st-1];
							r-=x[af[st]]-x[st];
							st=af[st];
							if(r<=0) b+=a[st];
						}
						else{
							int fi=lower_bound(x+st+1,x+n+1,x[st]+r)-x;
							b+=qj[fi]-qj[st-1],r=0;
						}
					}
				}
				f1=st;
				
			fa=0;
			st--;
			r-=x[st+1]-x[st];	
			}
			else{
				//cout<<1<<endl;
			while(b>=a[st]&&r>0){
					if(bf[st]<=0&&r>0){
						
						if(r>=-x[1]+x[st]) b+=hj[1]-hj[st+1],r=0;
						else{
							int fi=upper_bound(x+1,x+st+1,x[st]-r-1)-x;
							b+=hj[fi]-hj[st+1],r=0;
						}
					}
					else{
						if(r>=-x[bf[st]]+x[st]){
							b+=hj[bf[st]+1]-hj[st+1];
							r+=x[bf[st]]-x[st];
							st=bf[st];
							if(r<=0) b+=x[st];
						}
						else{
							int fi=upper_bound(x+1,x+st+1,x[st]-r-1)-x;
							b+=hj[fi]-hj[st+1],r=0;
						}
					}
				}	
			
			//cout<<a[st]<<" "<<r<<" "<<b<<endl;
			f2=st;
			fa=1;
			st++;
			r-=x[st]-x[st-1];
		}
	}
		cout<<b<<" ";
	
}
	cout<<endl;
	return;
}
int main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
} 
