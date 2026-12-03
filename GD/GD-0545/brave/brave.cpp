#include<iostream>
#include<algorithm>
#include<cmath>
#define int long long
using namespace std;
int c,t,x[500005],a[500005],n,q,b,j,tim,l,r,sum[500005],pmax[500005];
int get(int x2){
	return upper_bound(x+1,x+n+1,x2)-x-1;
}
void work(){
	cin>>n>>q;
	x[0]=-1000000001;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	if(c>=15&&c<=17){
		pmax[0]=-1000000001;
		for(int i=1;i<=n;i++){
			pmax[i]=max(pmax[i-1],a[i]-sum[i-1]);
		}
		while(q--){
			cin>>b>>j>>tim;
			int id=upper_bound(pmax+1,pmax+n+1,b)-pmax-1;
			if(tim>=x[id]-j){
				cout<<b+sum[id]<<" ";
			}
			else{
				int x2=get(j+tim);
				cout<<b+sum[x2]<<" ";
			}
		}
	}
	else{
		while(q--){
			cin>>b>>j>>tim;
			int id=get(j);
			l=id+1; r=id;
			int f=1,cnt=0,pos=j,brk=0;
			while(true){
				if(cnt==2) break;
				if(f==1){
					int tag=0;
					while(true){
						//cout<<b<<" "<<pos<<" "<<tim<<" "<<l<<" "<<r<<endl;
						if(r==n){
							cnt=2;
							break;
						}
						if(tim<x[r+1]-pos){
							brk=1;
							break;
						}
						tim-=x[r+1]-pos;
						pos=x[r+1];
						if(b>=a[r+1]){
							b+=a[r+1];
							r++;
							tag=1;
						}
						else{
							f=0;
							if(tag==0) cnt++;
							break;
						} 
					}
					if(brk==1) break;
				}
				else{
					int tag=0;
					while(true){
						//cout<<b<<" "<<pos<<" "<<tim<<" "<<l<<" "<<r<<endl;
						if(l==1){
							cnt=2;
							break;
						}
						if(tim<pos-x[l-1]){
							brk=1;
							break;
						}
						tim-=pos-x[l-1];
						pos=x[l-1];
						if(b>=a[l-1]){
							b+=a[l-1];
							l--;
							tag=1;
						}
						else{
							f=1;
							if(tag==0) cnt++;
							break;
						} 
					}
					if(brk==1) break;
				}
			}
			cout<<b<<" ";
		}
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) work(); 
	return 0;
}
