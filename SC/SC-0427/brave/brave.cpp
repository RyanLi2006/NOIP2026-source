#include <iostream>
#include <stdio.h>
#include <algorithm>
using namespace std;

struct mw{
	int x;
	int a;
	bool df=1;
};

bool cmp(mw x,mw y){
	return x.x<y.x;
}

int n,q;
mw mws[500005];

int ef(int m,int lf,int rt){
	if(lf+1==rt){
		return lf;
	}
	if(m==mws[(lf+rt)/2].x){
		return (lf+rt)/2;
	}
	if(m<mws[(lf+rt)/2].x){
		return ef(m,lf,(lf+rt)/2);
	}
	return ef(m,(lf+rt)/2,rt);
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


int main(){
	
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	cin >> c >> t;
	for(int i=1;i<=t;i++){
		cin >> n >> q;
		for(int j=1;j<=n;j++){
			cin >> mws[j].a;
		}
		for(int j=1;j<=n;j++){
			cin >> mws[j].x;
		}
		sort(mws+1,mws+n+1,cmp);
		for(int j=1;j<=q;j++){
			int b,y;
			long long r;
			cin >> b >> y >> r;
			
			
			bool fd=1;
			int lm=ef(y,1,n)-1;
			int rm=lm+1;
			while(mws[rm].x<y){
				rm++;
			}while(mws[lm].x>y){
				lm--;
			}
			rm--;
			lm++;
			/*
			
			cout << lm <<' ' << 'a'<<endl;
			cout << b << ' ' << y << ' ' << r << ' ' << mws[rm].a<< ' '<< 'q'<<endl;
						
			cout << lm << ' '<< rm << 'a'<<endl; 
			*/
			
			while(rm-lm<=n && (rm<=n || !fd)&& (lm>=1 || fd) && r>0){
				
				if(fd){
					if(mws[rm].x-y<=r){
						r-=mws[rm].x-y;
						y=mws[rm].x;
						if(mws[rm].a<=b){
							b+=mws[rm].a;
							rm++;
							
						}else{
							fd=!fd;
						}	
					}else{
						//cout << mws[rm].x << ' ' << y << ' '<< r << endl ;
						break;
					}//cout << "'"<< rm<<"'";
				}else{
					if(y-mws[lm].x<r){
						r-=y-mws[lm].x;
						y=mws[lm].x;
						if(mws[lm].a<=b){
							b+=mws[lm].a;
							lm--;
						}else{
							fd=!fd;
						}
					}else{
						break;
					}
				}
				if(mws[lm].a>b && mws[rm].a>b){
					break;
				}
			}
			cout << b << ' ';
		}
		cout << endl;
	}
	
	
	
	
	
	return 0;
}
