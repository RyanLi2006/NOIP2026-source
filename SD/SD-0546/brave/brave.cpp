#include <bits/stdc++.h>
using namespace std;
long long A[2000000],X[2000000],Y[2000000];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long C,T,i,j,n,m,q,b,y,sum = 0,yn,yc,yd,bn,r,x,minx,maxx = 0,flag = 0,tr;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(i = -n ; i <= n ; i++){
			A[i] = 0;
			X[i] = 0;
		}
		for(i = 1 ; i <= n ; i++){
			cin>>A[i];
		}
		for(i = 1 ; i <= n ; i++){
			cin>>x;
			X[x] = i;
			minx = min(minx , x);
			maxx = max(maxx , x);
		}
//		for(i = minx ; i <= maxx ; i++){
//			cout<<X[i]<<" ";
//		}
		for(i = 1 ; i <= q ; i++){
			cin>>b>>y>>r;
			for(j = minx ; j <= maxx ; j++){
				Y[j] = X[j];
			}
			tr = 0;
			sum = 0;
			yn = y;
			bn = b;
			if(y > maxx){
				cout<<b<<" ";
				continue;
			}
			for(j = 1 ; j <= r ; j++){
				if(yn < minx || yn > maxx) break;
				if(sum >= 3) break;
				if(tr == 0){
					yn++;
				}
				if(tr == 1){
					yn--;
				}
				if(Y[yn] == 0) continue;
				if(Y[yn] != 0){
			//	cout<<A[Y[yn]]<<" "<<bn<<" "<<Y[yn]<<" "<<j<<" "<<tr<<" "<<yn<<endl;
					if(A[Y[yn]] > bn){
						if(tr == 0) tr = 1;
						else tr = 0;
						sum++;
					}
				//	cout<<"&";
					if(A[Y[yn]] <= bn){
						
						bn += A[Y[yn]];
						Y[yn] = 0;
						sum = 0;
					}
					
				}
			}
			cout<<bn<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
