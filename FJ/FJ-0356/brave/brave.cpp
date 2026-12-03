#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MX=6e5+50;
int c,t;
int x[MX];
int a[MX];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			ll b,y,r;
			cin>>b>>y>>r;
			int pr=lower_bound(x+1,x+n+1,y)-x;
			int pl=pr-1;
			bool cnt=1;
			while(r>0){
				if(a[pl]>b && a[pr]>b)break;
				if(pr>n && cnt==1)break;
				if(pl<1 && cnt==0)break;
				if(cnt){
					r+=y;
					y=x[pr];
					r-=y;
					if(a[pr]>b){
						cnt=0;
					}else{
						if(r>=0){
							b+=a[pr];
							pr++;
						}	
					}
				}else{
					r-=y;
					y=x[pl];
					r+=y;
					if(a[pl]>b){
						cnt=1;
					}else{
						if(r>=0){
							b+=a[pl];
							pl--;
						}		
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
