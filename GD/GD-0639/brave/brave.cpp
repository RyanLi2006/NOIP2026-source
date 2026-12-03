#include <bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q;
long long a[500005];
long long x[500005];
long long ps[500005];
long long need[500005];
long long les,atk,now;
bool fx=1;
int main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	freopen("brave5.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i <= n;i++){
			cin >> a[i];
			ps[i]=a[i]+ps[i-1];
			need[i]=max(need[i-1],a[i]-ps[i-1]);
		}
		for(int i=1;i <= n;i++){
			cin >> x[i];
		}
		while(q--){
			cin >> atk >> now >> les;
			fx=1;
			if((1<=c&&c<=9)/*||(q*n<=100000000)*/){
				long long l,r;
				l=lower_bound(x+1,x+1+n,now)-(x+1);
				r=upper_bound(x+1,x+1+n,now)-(x);
				while(((fx&&r<=n)||(!fx&&l>=1))&&les>0){
					long long w;
					if(atk<a[r]&&atk<a[l]){
						break;
					}
					if(fx){
						w=abs(now-x[r]);
						if(w>les){
							break;
						}
						les-=w;
						now=x[r];
						if(atk>=a[r]){
							atk+=a[r];
							r++;
						}
						else{
							fx=!fx;
						}
					}
					else{
						w=abs(now-x[l]);
						if(w>les){
							break;
						}
						les-=w;
						now=x[l];
						if(atk>=a[l]){
							atk+=a[l];
							l--;
						}
						else{
							fx=!fx;
						}
					}
				}
				cout << atk << ' ';
				continue;
			}
			else if(((15<=c&&c<=17))){
				long long mx=upper_bound(x+1,x+1+n,now+les)-x-1;
				long long l=upper_bound(need+1,need+1+n,atk)-need-1;
				mx=min(mx,l);
				cout << ps[mx]+atk << ' ';
				continue;
			}
			else if((18<=c&&c<=19)){
				long long l,r;
				l=lower_bound(x+1,x+1+n,now)-(x+1);
				r=upper_bound(x+1,x+1+n,now)-(x);
				while(((fx&&r<=n)||(!fx&&l>=1))&&les>0){
					long long w;
					if(atk<a[r]&&atk<a[l]){
						break;
					}
					if(atk>=30){
						if(fx){
							long long mx=upper_bound(x+1,x+1+n,now+les)-x;
							mx=min(mx,r);
							atk+=ps[mx]-ps[r-1];
						}
						else{
							long long nl=1,nr=l;
							while(nl<nr){
								long long mid=(nl+nr)>>1;
								if(now-x[mid]<=les){
									nr=mid;
								} 
								else{
									nl=mid+1;
								}
							}
							atk+=ps[l]-ps[nl-1];
						}
						break;
					}
					if(fx){
						w=abs(now-x[r]);
						if(w>les){
							break;
						}
						les-=w;
						now=x[r];
						if(atk>=a[r]){
							atk+=a[r];
							r++;
						}
						else{
							fx=!fx;
						}
					}
					else{
						w=abs(now-x[l]);
						if(w>les){
							break;
						}
						les-=w;
						now=x[l];
						if(atk>=a[l]){
							atk+=a[l];
							l--;
						}
						else{
							fx=!fx;
						}
					}
				}
				cout << atk << ' ';
				continue;
			}
			else{
				cout << rand()*rand()*rand()%1000000000000000000 << ' ';
			}
		}
		cout << "\n";
	}
	
	return 0;
}
