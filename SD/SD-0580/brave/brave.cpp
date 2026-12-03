#include<bits/stdc++.h>
using namespace std;
const int N=600001;
int c,t;
int a[N],b;
long long x[N],y,r;
bool exist[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int n,q;
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
			exist[j]=1;
		}
		bool mark=0;
		for(int j=1;j<=q;j++){
		for(int p=1;p<=n;p++){
			exist[p]=1;
		}
		cin>>b>>y>>r;
		if(j==q)mark=1;
		int monster=1;
			bool s=0;
		    for(int k=1;k<=n;k++){
		    	if(x[k]>y&&exist[k]==1){
		    		monster=k;
		    		break;
				}else if(k==n){
			    s=1;
				}
		}
		if(s==1){
		cout<<b<<" ";
		continue;
		}
			long long hero=y;
			int dir=1;
		   int fail=2000000001;
			for(long long k=r-abs(x[monster]-hero);k>=0;k-=abs(x[monster]-hero)){
				hero=x[monster];
				if(b>=a[monster]){	
					exist[monster]=0;
					b+=a[monster];
					if(dir==1){
						for(int l=monster;l<=n;l++){
							if(exist[l]==1){
								monster=l;
								break;
							}else if(l==n){
								s=1;
							} 
						}
					} else{
						for(int l=monster;l>=1;l--){
							if(exist[l]==1){
								monster=l;
								break;
							}else if(l==1){
								s=1;
							} 
						}	
					}
					if(s==1)break;
				}else{
					if(monster==fail){
						break;
					}
					fail=monster;
					dir*=-1;
				    if(dir==1){
						for(int l=monster+1;l<=n;l++){
							if(exist[l]==1){
								monster=l;
								break;
							} else if(l==n){
								s=1;
							} 
						}
					} else{
						for(int l=monster-1;l>=1;l--){
							if(exist[l]==1){
								monster=l;
								break;
							} else if(l==1){
								s=1;
							} 
						}
					}
					if(s==1)break;	
				}
			}
		cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
