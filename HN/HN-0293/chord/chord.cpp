#include<bits/stdc++.h>
using namespace std;
long long x,y,z,m;
int main()
{
	freopen("r","chord.in",stdin);
	freopen("w","chord.out",stdout);
	int c,t;
	cin>>c>>t;
	for(int T=1;T<=t;T++){
		cin>>x>>y;
		int sx,sy;
		sx=x%10;
		sy=y%10;
		if(sx==0&&sy==0)
			for(int i=1;;i++){
				x=x/10;
				y=y/10;
				sx=x%10;
				sy=y%10;
				if(sx!=0||sy!=0)
				break;
		}
		z=abs(x-y);
		for(int i=0;i>-1;i++){
			
			
			if(z==1){
			 	cout<<x*y<<endl;
				break;
			}
			
			if(z==0){
			 	cout<<x<<endl;
				break;
			}
			
			if(x==1||y==1){
				int jj=max(x,y);
				cout<<jj<<endl;
				break;
			}
			
			if((x+i)%z==0||z%(x+i)==0||(x+i)%(y+i)==0||(y+i)%(x+i)==0){
				if((y+i)%z==0||z%(y+i)==0||(x+i)%(y+i)==0||(y+i)%(x+i)==0){
					m=max(x,y);
					cout<<m+i<<endl;
					break;
				}
			} 
		}
	}
	return 0;
}
