#include<bits/stdc++.h>
using namespace std;
const int N=5e5+20;
int c,t,n,q,a[N],pos[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>pos[i];
		}
		while(q--){
			int b,y;
			int r;
			cin>>b>>y>>r;
			int ll=1,rr=n;
			while(ll<rr){
				int mid=(ll+rr)/2;
				if(pos[mid]<y) ll=mid+1;
				else rr=mid;
			}
			if(pos[ll]<y){cout<<b<<" ";continue;}
			bool f=true;
			while(r>=0){
				if(pos[ll]-y>r){
					break;
				}
				r=r-(pos[ll]-y);
				y=pos[ll];
				if(b>=a[ll]){
					b+=a[ll];
					if(f){
						ll++;
					}else{
						ll--;
					}
					
				}else{
					if(f){
						ll--;	
						f=false;
					}else{
						ll++;
						f=true;
					}
				}
				if(ll>n||ll<1){
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}
