#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll c,t,n,q;
ll a[2007],x[2007],b[2007],y[2007],r[2007];
bool z = true;

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	
	while(t--){
		for(ll i = 1;i <= n;i++)a[i] = x[i] = 0;
		for(ll i= 1;i <= q;i++)b[i] = y[i] = r[i] = 0;
		
		cin>>n>>q;
		for(ll i = 1;i <= n;i++)cin>>a[i];aq[i] = aq[i-1] + a[i];
		for(ll i = 1;i <= n;i++)cin>>x[i];
		
		for(ll i = 1;i <= q;i++)cin>>b[i]>>y[i]>>r[i];
		
		for(ll i = 1;i <= q;i++){
			
			ll l = 1,rr = n,mid = (l+rr)/2;
			ll fx = 0,bx = 0,ny = y[i],nd = b[i],nr = r[i];
			
			while(l < rr){
				if(x[mid] < y[i]){
					l = mid+1;
				}else if(x[mid] > y[i]){
					rr = mid-1;
				}
			}
			if(x[mid] > y[i]){
				fx = mid;
				bx = mid-1;
			}else{
				fx = mid+1;
				bx = mid;
			}
			
			while(nr--){
				if(a[fx] > nd && a[bx] > nd){
					break;
				}
				if(z){
					ny++;
					if(x[fx] == ny){
						if(nd >= a[fx]){
							nd += a[fx];
							fx++;
						}else{
							z = false;
							swap(fx,bx);
						}
					}
				}else{
					ny--;
					if(x[fx] == ny){
						if(nd >= a[fx]){
							nd += a[fx];
							fx--;
						}else{
							z = true;
							swap(fx,bx);
						}
					}
				}
			}
			cout<<nd<<" ";
		}
		cout<<endl;
		
		
	}
	return 0;
}
//0ptsTAT
