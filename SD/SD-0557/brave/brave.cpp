#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10;
ll c,t,n,q,a[N],x[N]; 
int main(){
	freopen("brave.in","r",stdin);  
	freopen("brave.out","w",stdout);
	cin>>c>>t;                      
	while(t--){                     
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			ll left=0,right=n+1;
			for(ll i=1;i<=n;i++){
				if(x[i]<y)left=i;
				if(x[i]>y&&right==n+1)right=i;
			}
			//cout<<"check:"<<left<<' '<<right<<'\n';
			ll now=y,dp=1;
			while(1){
				//cout<<"now:"<<now<<' '<<b<<' '<<r<<' '<<left<<' '<<right<<endl;
				if((a[left]>b||left==0)&&(a[right]>b||right==n+1)){
					cout<<b<<" ";
					break;
				}
				if(left==0&&right==n+1){
					cout<<b<<' ';
					break;
				}
				if(dp==1){
					if(right==n+1){
						dp=0;
						continue;
					}
					if(abs(x[right]-now)>r){
						cout<<b<<' ';
						break;
					}
					r-=abs(x[right]-now);
					now=right;
					if(b>=a[right]){
						b+=a[right];
						right++;
					}else{
						dp=0;
					}
				}else{
					if(left==0){
						dp=1;
						continue;
					}
					if(abs(now-x[left])>r){
						cout<<b<<' ';
						break;
					}
					r-=abs(now-x[left]);
					now=left;
					cout<<b<<' '<<left<<endl;
					if(b>=a[left]){
						b+=a[left];
						left--;
					}else{
						dp=1;
					}
				} 
			}
		}
	} 
	return 0;
}
/*

*/
