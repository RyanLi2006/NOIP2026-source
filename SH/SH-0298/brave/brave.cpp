#include<bits/stdc++.h>

using namespace std;

int c,t;
int n,q;
long long a[500005],x[500005];
long long b,y,r;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	for(int gunmu=1;gunmu<=t;gunmu++){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		for(int i=1;i<=q;i++){
			cin >> b >> y >> r;
			if(y>x[n]){
				cout << b << ' ';
			}else{
				int dir=1;
				int lft=1,rht=n;
				int curr;
				while(lft!=rht){
					if(x[(lft+rht)/2]>y){
						rht=(lft+rht)/2;
					}else{
						lft=(lft+rht)/2+1;
					}
				}
				//cout << lft << ' ';
				bool defd=false;
				if(x[rht]-y>r){
					cout << b << ' ';
				}else{
					curr=rht;
					r-=(x[rht]-y);
					if(b<a[rht]){
						dir*=-1;
					}
					else{
						b+=a[rht];
						//lft--;
						defd=true;
					}
					long long tstore[6];
					int cntr=0;
					for(int i=1;i<=5;i++)tstore[i]=0;
					while(r>0){
						cntr++;
						tstore[3]=tstore[2];
						tstore[2]=tstore[1];
						tstore[1]=curr;
						
						if(dir==1){
							if(rht==n){
								break;
							}else{
								if(curr==rht)rht++;
								r-=(x[rht]-x[curr]);
								if(r<0)break;
								curr=rht;
								if(b<a[curr])dir*=-1;
								else{
									b+=a[curr];
								}
							}
						}else{
							if(lft==1){
								break;
							}else{
								if(defd){
									defd=false;
									lft--;
								}
								if(curr==lft)lft--;
								r-=(x[curr]-x[lft]);
								if(r<0)break;
								curr=lft;
								if(b<a[curr])dir*=-1;
								else{
									b+=a[curr];
								}
							}
						}
						//cout << curr << ' ' << lft << ' ' << rht << ' ' << dir << ' ' << b << endl;
						if(cntr>=10&&curr==tstore[2]&&tstore[1]==tstore[3])break;
					}
					cout << b << ' ';
				}
			}
		}
		cout << endl;
	}
	
	
	
	
	
	
	return 0;
} 
