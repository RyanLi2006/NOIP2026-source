#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int n,q;
struct MOO{
	int id,at;
}a[N];
int cmp(MOO a,MOO b){
	return a.id<b.id;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int cid,t;
	cin>>cid>>t;
	while(t--){
		memset(a,0,sizeof a);
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].at;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].id;
		}
		sort(a+1,a+1+n,cmp);
		while(q--){
			int b,j,r,t=1;
			cin>>b>>j>>r;
			
			while(r>0){
				bool isf=0;
				//cout<<r<<endl;
				
				if(t==1){
				for(int i=1;i<=n;i++){
					if(a[i].id>j&&a[i].at!=0){
						isf=1;
						if(abs(a[i].id-j)>r){
							r=0;
							break;
						}
						r-=abs(a[i].id-j);
						//if(r==0)cout<<"%";
						j=a[i].id;
						if(a[i].at<=b){
							b+=a[i].at;
							a[i].at=0;
							a[i].id=0;
						}
						else{
							t=-1;
						}
						break;
					}
				}	
				if(!isf)r=0;
				
			}
			else if(t==-1){
				for(int i=n;i>=1;i--){
					if(a[i].id<j&&a[i].at!=0){
						isf=1;
						if(abs(a[i].id-j)>r){
							r=0;
							break;
						}
						
						r-=abs(a[i].id-j);
						//if(r==0)cout<<"%";
						j=a[i].id;
						if(a[i].at<=b){
							b+=a[i].at;
							a[i].at=0;
							a[i].id=0;
						}
						else{
							t=1;
						}
						break;
					}
				}
				if(!isf)r=0;
			}
				if(r==0)cout<<b<<' ';	
			}
			
			
			
			
			
		}
		cout<<'\n';
	}
}
/*
0 2
 5 2
 1 1 1 1 1
 1 2 3 4 5
 1 0 2
 1 6 100
 6 4
 5 6 8 5 7 1
 -5 -2 1 4 7 9
 6 0 10
 11 8 100
 100 2 1
 4 5 1000000000000000
*/
