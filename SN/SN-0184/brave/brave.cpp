//SN-0184 西北工业大学附属中学 
#include <bits/stdc++.h>
using namespace std;


long long a[500005],b[500005];
bool c[500005];
int n,q;

int erfen(int y){
	int l = 1,r = n;
	while(l<r){
		int mid = (l+r)/2;
		if(b[mid]<y){
			l = mid;
		}
		else{
			r = mid;
		}
		if(l+1==r){
			break;
		}
	}
	return l;
}




int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	
	
	
	
	
	int r,T;cin >> r >> T;
	while(T){
		cin >>  n >> q;
		memset(a,0,500000);
		memset(b,0,500000);
		for(int i = 1; i<=n; i++){
			cin >> a[i];
		}
		for(int i = 1; i<=n; i++){
			cin >> b[i];
		}
		while(q){
			memset(c,0,500000);
			long long t,g,y;
			cin >> g >> y >> t;
			bool fx = 1;
			int l = erfen(y);
			int r = l+1;
			//cout << l << endl;
			if(b[l]>y){
				l = -1;
				r = 1;
			}
			else if(b[r]<y){
				r = -1;
				l = n;
			}
			
			
			while(1){
				if(g<a[l] && g<a[r]){
					//cout <<"zydbg"<< endl;
					break;
				}
				
				if(fx){
					if(r==-1 || r==n+1){
						break;
					}
					
					t = t-(b[r]-y);
					if(t<0){
						//cout <<"csh"<< endl;
						break;
					}
					y = b[r];
					if(c[r]!=1){
						if(g>=a[r]){
							//cout << g << " "<< y << " "<< t << " "<< a[r]<< " "<< r << endl;
							g += a[r];
							c[r] = 1;
							r++;
						}
						else{
							//cout << "ydbg"<< endl;
							fx = 0;
						}
					}
					else{
						//cout << "r++"<< r << endl;
						r++;
					}
					
					
				}
				else{
					if(l==-1 || l==0){
						break;
					}
					
					
					t = t-(y-b[l]);
					if(t<0){
						//cout <<"csh"<< endl;
						break;
					}
					y = b[l];
					
					if(c[l]!=1){
						//cout << g << " "<< y << " "<< t << " "<< a[l]<< " "<< l << endl;
						if(g>=a[l]){
							g += a[l];
							c[l] = 1;
							l--;
						}
						else{
							//cout << "zdbg"<< endl;
							fx = 1;
						}
					}
					else{
						//cout <<"l-- "<< l << endl;
						l--;
					}
				}
			}
			cout << g << " ";
			
			
			
			q--;
		}
		cout << endl;
		T--;
	}
	
	
	
	
	
	return 0;
}
