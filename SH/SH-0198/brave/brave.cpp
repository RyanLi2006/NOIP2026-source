#include<iostream>
#include<cstdio>
using namespace std;
typedef long long ll;

const int N=5e5+10;
ll c,T,n,q,a[N],x[N],b,y,r;
ll p,lp,rp,to=1;
// lp rp 左右两边魔物的位置 
// to 勇者朝向 
// p 勇者在第几个魔物处 

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			rp=lower_bound(x+1, x+n+1, y)-x;
			lp=rp-1;
			to=1; 
			
			if(rp==n+1){
				cout<<b<<" ";
				continue;
			}
			else if(b >= a[rp]){
				if(abs(y-x[rp]) > r){
					cout<<b<<" ";
					continue;
				}
				r -= abs(y-x[rp]);
				b += a[rp];
				p = rp;
				rp++;
			}
			else{
				to^=1;
				if(lp==0){
					cout<<b<<" ";
					continue;
				}
				else if(b >= a[lp]){
					if(abs(y-x[lp]) > r){
						cout<<b<<" ";
						continue;
					}
					r -= abs(y-x[lp]);
					b += a[lp];
					p = lp;
					lp--;
				}
				else{
					cout<<b<<" ";
					continue;
				}
			}
			
			bool state=false;
			
			while(p!=0 && p!=n+1){
				if(to){
					if(rp==n+1){
						cout<<b<<" ";
						state=true;
						break;
					}
					else{
						if(abs(x[p]-x[rp]) > r){
							cout<<b<<" ";
							state=true;
							break;
						}
						r -= abs(x[p]-x[rp]);
						p = rp;
						if(b>=a[rp]){
							b += a[rp];
							rp++;
						} 
						else to^=1;
					}
				}
				else{
					if(lp==0){
						cout<<b<<" ";
						state=true;
						break;
					}
					else{
						if(abs(x[p]-x[lp]) > r){
							cout<<b<<" ";
							state=true;
							break;
						}
						r -= abs(x[p]-x[lp]);
						p = lp;
						if(b>=a[lp]){
							b += a[lp];
							lp--;
						} 
						else to^=1;
					}
				}
			}
			
			if(state) continue;
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}

